#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace RootMotion::FinalIK { class AimIK; }
namespace RootMotion::FinalIK { class LookAtIK; }
namespace System { class Object; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define AEJGPHDBAFP_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1577DA10)
#define AEJGPHDBAFP_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1577DA20)
#define AEJGPHDBAFP_JFAKDOHKGBM_OFFSET UNITYSDK_OFFSET(0x1577D550)
#define AEJGPHDBAFP_MIHKLBNOELN_OFFSET UNITYSDK_OFFSET(0x1577D750)
#define AEJGPHDBAFP_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1577D6F0)
#define AEJGPHDBAFP_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1577CA20)
#define AEJGPHDBAFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1577DA00)

inline static constexpr unsigned int AEJGPHDBAFP_TypeDefinitionIndex = 92331;

class AEJGPHDBAFP : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::RootMotion::FinalIK::AimIK* JDFDNKADONE; // 0x10
	::UnityEngine::Animator* BCMOKKOLMGA; // 0x18
	::UnityEngine::Transform* JDOKNLOABPC; // 0x20
	::RootMotion::FinalIK::LookAtIK* LMMODMBMJEO; // 0x28
	::UnityEngine::Transform* LHLJJLHPLLK; // 0x30
	::System::Boolean EAMJDLDMIKO; // 0x38
	::System::Boolean DIEMBFOFDMA; // 0x39

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJGPHDBAFP__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + AEJGPHDBAFP_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + AEJGPHDBAFP_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + AEJGPHDBAFP_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void JFAKDOHKGBM(::UnityEngine::Animator* OMAKEFHEICM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + AEJGPHDBAFP_JFAKDOHKGBM_OFFSET))(this, OMAKEFHEICM);
	}

	::System::Void MIHKLBNOELN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJGPHDBAFP_MIHKLBNOELN_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + AEJGPHDBAFP_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
