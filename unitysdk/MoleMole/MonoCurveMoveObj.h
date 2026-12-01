#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoPartySceneObject.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_MONOCURVEMOVEOBJ_AWAKE_OFFSET UNITYSDK_OFFSET(0x1AD4BC90)
#define MOLEMOLE_MONOCURVEMOVEOBJ_CKOIBAFAIDA_OFFSET UNITYSDK_OFFSET(0x1AD4C9C0)
#define MOLEMOLE_MONOCURVEMOVEOBJ_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1AD4BCE0)
#define MOLEMOLE_MONOCURVEMOVEOBJ_OJKCDMFJJNG_OFFSET UNITYSDK_OFFSET(0x1AD4C7B0)
#define MOLEMOLE_MONOCURVEMOVEOBJ_ONDOUPDATE_OFFSET UNITYSDK_OFFSET(0x1AD4BE40)
#define MOLEMOLE_MONOCURVEMOVEOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD4C8A0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoCurveMoveObj_TypeDefinitionIndex = 94744;

	class MonoCurveMoveObj : public ::MoleMole::MonoPartySceneObject
	{
	public:
		::UnityEngine::GameObject* modelGo; // 0x38
		::UnityEngine::GameObject* collider; // 0x40
		::System::Single minHeight; // 0x48
		::System::Single maxHeight; // 0x4C
		::System::Single colliderOpenHeight; // 0x50
		::System::Single timeOffset; // 0x54
		::System::Single KJGHFCNAMIO; // 0x58
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Single>* timePeriods; // 0x60
		::Il2CppArray<::System::Single>* MOLDNIBHCED; // 0x68
		::System::String* UpCurveKey; // 0x70
		::System::String* DownCurveKey; // 0x78
		::UnityEngine::AnimationCurve* ACFCFEEONJP; // 0x80
		::UnityEngine::AnimationCurve* PHAIOGCHPJO; // 0x88
		::System::String* SoundUpEvent; // 0x90
		::System::String* SoundDownEvent; // 0x98
		::System::Int32 BGIFOMDJNLD; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCURVEMOVEOBJ__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCURVEMOVEOBJ_AWAKE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCURVEMOVEOBJ_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDoUpdate(::System::UInt32 KJLJJCMPPHP)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCURVEMOVEOBJ_ONDOUPDATE_OFFSET))(this, KJLJJCMPPHP);
		}

		::System::Void CKOIBAFAIDA(::System::UInt32 JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCURVEMOVEOBJ_CKOIBAFAIDA_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Int32 OJKCDMFJJNG(::System::Single NBEGCDAHBFN, ::System::Single& GOGJODBCPHH)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCURVEMOVEOBJ_OJKCDMFJJNG_OFFSET))(this, NBEGCDAHBFN, GOGJODBCPHH);
		}
	};
}
