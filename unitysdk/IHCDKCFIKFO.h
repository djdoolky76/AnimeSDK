#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCMGAMINCAN.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IGCICMKEDJA;
class KKNPEGMJFCK;
namespace MoleMole { class CustomCollisionConfigData; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IHCDKCFIKFO_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x18B4E540)
#define IHCDKCFIKFO__CTOR_OFFSET UNITYSDK_OFFSET(0x18B4E380)

inline static constexpr unsigned int IHCDKCFIKFO_TypeDefinitionIndex = 64909;

class IHCDKCFIKFO : public ::JCMGAMINCAN
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::RaycastHit>* GCKBJCHKAJF; // 0x28
	::Il2CppArray<::UnityEngine::Ray>* EGAEIFIALDD; // 0x30
	::KKNPEGMJFCK* ICKPIADBLFF; // 0x38

	::System::Void _ctor(::IGCICMKEDJA* EDAMBGCPGOD, ::MoleMole::CustomCollisionConfigData* HBJOMBHDEDL, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::IGCICMKEDJA*, ::MoleMole::CustomCollisionConfigData*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + IHCDKCFIKFO__CTOR_OFFSET))(this, EDAMBGCPGOD, HBJOMBHDEDL, PHHDCIKMJBO);
	}

	::System::Boolean INCCCDJNING(::Cinemachine::CameraState BAOFJNDGGCL, ::System::Single BBDMNCGNJMI, ::UnityEngine::Vector3& CEDIHFHMAAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::Cinemachine::CameraState, ::System::Single, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + IHCDKCFIKFO_INCCCDJNING_OFFSET))(this, BAOFJNDGGCL, BBDMNCGNJMI, CEDIHFHMAAA);
	}
};
