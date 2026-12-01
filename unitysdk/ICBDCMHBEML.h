#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCMGAMINCAN.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BFDCCGGMHDG;
class IGCICMKEDJA;
namespace MoleMole { class CustomCollisionConfigData; }
namespace MoleMole::Cameras { class CameraDataAccessor; }

#define ICBDCMHBEML_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x178EE640)
#define ICBDCMHBEML__CTOR_OFFSET UNITYSDK_OFFSET(0x178EE5E0)

inline static constexpr unsigned int ICBDCMHBEML_TypeDefinitionIndex = 86156;

class ICBDCMHBEML : public ::JCMGAMINCAN
{
public:
	::Il2CppArray<::UnityEngine::RaycastHit>* GCKBJCHKAJF; // 0x28
	::BFDCCGGMHDG* ICKPIADBLFF; // 0x30
	::UnityEngine::Ray DPMCNOEBAOK; // 0x38

	::System::Void _ctor(::IGCICMKEDJA* EDAMBGCPGOD, ::MoleMole::CustomCollisionConfigData* HBJOMBHDEDL, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::IGCICMKEDJA*, ::MoleMole::CustomCollisionConfigData*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + ICBDCMHBEML__CTOR_OFFSET))(this, EDAMBGCPGOD, HBJOMBHDEDL, PHHDCIKMJBO);
	}

	::System::Boolean INCCCDJNING(::Cinemachine::CameraState BAOFJNDGGCL, ::System::Single BBDMNCGNJMI, ::UnityEngine::Vector3& CEDIHFHMAAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::Cinemachine::CameraState, ::System::Single, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + ICBDCMHBEML_INCCCDJNING_OFFSET))(this, BAOFJNDGGCL, BBDMNCGNJMI, CEDIHFHMAAA);
	}
};
