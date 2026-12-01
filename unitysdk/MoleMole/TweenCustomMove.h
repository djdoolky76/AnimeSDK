#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Plugins/Options/VectorOptions.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/MoleMole/TweenCustomMove_NMLLPMIACAP.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_TWEENCUSTOMMOVE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1B0C9280)
#define MOLEMOLE_TWEENCUSTOMMOVE_CKKGGJBKDMI_OFFSET UNITYSDK_OFFSET(0x1B0C92D0)
#define MOLEMOLE_TWEENCUSTOMMOVE_DEJIICGGDOA_OFFSET UNITYSDK_OFFSET(0x1B0C9790)
#define MOLEMOLE_TWEENCUSTOMMOVE_DNIEJMHKMLG_OFFSET UNITYSDK_OFFSET(0x1B0C9AC0)
#define MOLEMOLE_TWEENCUSTOMMOVE_FBABGOBHFEK_OFFSET UNITYSDK_OFFSET(0x1B0CA030)
#define MOLEMOLE_TWEENCUSTOMMOVE_HEHMEHAODGN_OFFSET UNITYSDK_OFFSET(0x1B0CA3B0)
#define MOLEMOLE_TWEENCUSTOMMOVE_HHDGPPKIGLM_OFFSET UNITYSDK_OFFSET(0x1B0CA1C0)
#define MOLEMOLE_TWEENCUSTOMMOVE_JBFJENCJFOB_OFFSET UNITYSDK_OFFSET(0x1B0CA2B0)
#define MOLEMOLE_TWEENCUSTOMMOVE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1B0C9F60)
#define MOLEMOLE_TWEENCUSTOMMOVE_LKODCFFDGPE_OFFSET UNITYSDK_OFFSET(0x1B0CA370)
#define MOLEMOLE_TWEENCUSTOMMOVE_MFKABPPMDNA_OFFSET UNITYSDK_OFFSET(0x1B0CA110)
#define MOLEMOLE_TWEENCUSTOMMOVE_START_OFFSET UNITYSDK_OFFSET(0x1B0C9630)
#define MOLEMOLE_TWEENCUSTOMMOVE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B0CA0B0)

namespace MoleMole
{
	inline static constexpr unsigned int TweenCustomMove_TypeDefinitionIndex = 65294;

	class TweenCustomMove : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single duration; // 0x18
		::System::Single delay; // 0x1C
		::DG::Tweening::Ease ease; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* curve; // 0x28
		::UnityEngine::Vector2 from; // 0x30
		::UnityEngine::Vector2 to; // 0x38
		::MoleMole::TweenCustomMove_NMLLPMIACAP fromAxisType; // 0x40
		::MoleMole::TweenCustomMove_NMLLPMIACAP toAxisType; // 0x44
		::System::Boolean onlyControlX; // 0x48
		::System::Boolean onlyControlY; // 0x49
		::System::Boolean IgnoreStartSet; // 0x4A
		::System::Byte _padding1[0x5];
		::UnityEngine::RectTransform* HPKHLEFEFDB; // 0x50
		::UnityEngine::Camera* PKDCNBDOHOA; // 0x58
		::System::Boolean HBCIFLAJGHF; // 0x60
		::System::Byte _padding2[0x7];
		::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* CJPBHCLJIAL; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE_AWAKE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE_START_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE_LATEUPDATE_OFFSET))(this);
		}

		::UnityEngine::Vector2 MFKABPPMDNA()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE_MFKABPPMDNA_OFFSET))(this);
		}

		::System::Void DNIEJMHKMLG(::UnityEngine::Vector2 DPMGKOELAAK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE_DNIEJMHKMLG_OFFSET))(this, DPMGKOELAAK);
		}

		::System::Void FBABGOBHFEK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE_FBABGOBHFEK_OFFSET))(this);
		}

		::System::Void CKKGGJBKDMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE_CKKGGJBKDMI_OFFSET))(this);
		}

		::System::Boolean DEJIICGGDOA(::MoleMole::TweenCustomMove_NMLLPMIACAP EDLHIBBHHIK, ::UnityEngine::Vector2 AGBHKPLAMBG, ::UnityEngine::Vector2& MKBCLIAAPIM)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::TweenCustomMove_NMLLPMIACAP, ::UnityEngine::Vector2, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE_DEJIICGGDOA_OFFSET))(this, EDLHIBBHHIK, AGBHKPLAMBG, MKBCLIAAPIM);
		}

		::System::Void JBFJENCJFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE_JBFJENCJFOB_OFFSET))(this);
		}

		::System::Void LKODCFFDGPE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE_LKODCFFDGPE_OFFSET))(this);
		}

		::System::Void HEHMEHAODGN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE_HEHMEHAODGN_OFFSET))(this);
		}

		::System::Void HHDGPPKIGLM(::UnityEngine::Vector2 ONFHHJELJBN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE_HHDGPPKIGLM_OFFSET))(this, ONFHHJELJBN);
		}
	};
}
