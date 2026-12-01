#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

class BFDCCGGMHDG;
class IGCICMKEDJA;
namespace MoleMole { class CustomCollisionConfigData; }
namespace MoleMole::Cameras { class CameraDataAccessor; }

#define GINFBKDCJJH__CTOR_OFFSET UNITYSDK_OFFSET(0x13B92FA0)

inline static constexpr unsigned int GINFBKDCJJH_TypeDefinitionIndex = 62616;

class GINFBKDCJJH : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::RaycastHit>* GCKBJCHKAJF; // 0x10
	::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO; // 0x18
	::MoleMole::CustomCollisionConfigData* NHCJJGLBCLO; // 0x20
	::IGCICMKEDJA* CPDNJMLINAH; // 0x28
	::BFDCCGGMHDG* ICKPIADBLFF; // 0x30
	::UnityEngine::Ray DPMCNOEBAOK; // 0x38

	::System::Void _ctor(::IGCICMKEDJA* EDAMBGCPGOD, ::MoleMole::CustomCollisionConfigData* HBJOMBHDEDL, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::IGCICMKEDJA*, ::MoleMole::CustomCollisionConfigData*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + GINFBKDCJJH__CTOR_OFFSET))(this, EDAMBGCPGOD, HBJOMBHDEDL, PHHDCIKMJBO);
	}
};
