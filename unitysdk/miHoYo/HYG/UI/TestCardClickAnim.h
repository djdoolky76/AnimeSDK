#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/UI/TestCardClickAnim_ACE916F0B84D9EDA.h"

namespace System { class Action; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_UI_TESTCARDCLICKANIM_FILLCARD_OFFSET UNITYSDK_OFFSET(0xC09B130)
#define MIHOYO_HYG_UI_TESTCARDCLICKANIM_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC09AB20)
#define MIHOYO_HYG_UI_TESTCARDCLICKANIM_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xC09AC40)
#define MIHOYO_HYG_UI_TESTCARDCLICKANIM_PLAY_OFFSET UNITYSDK_OFFSET(0xC09AD60)
#define MIHOYO_HYG_UI_TESTCARDCLICKANIM_UPDATE_OFFSET UNITYSDK_OFFSET(0xC09A5B0)
#define MIHOYO_HYG_UI_TESTCARDCLICKANIM__CTOR_OFFSET UNITYSDK_OFFSET(0xC09B580)
#define MIHOYO_HYG_UI_TESTCARDCLICKANIM__PLAY_B__16_2_OFFSET UNITYSDK_OFFSET(0xC09A9F0)
#define MIHOYO_HYG_UI_TESTCARDCLICKANIM__PLAY_B__16_3_OFFSET UNITYSDK_OFFSET(0xC09A8C0)
#define MIHOYO_HYG_UI_TESTCARDCLICKANIM__PLAY_B__16_4_OFFSET UNITYSDK_OFFSET(0xC09AAF0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TestCardClickAnim_TypeDefinitionIndex = 11455;

	class TestCardClickAnim : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* endPoint; // 0x20
		::UnityEngine::Animation* cardConnectAnim; // 0x28
		::System::Single time; // 0x30
		::System::Single turnAngle; // 0x34
		::System::Single connectAnimCallTime; // 0x38
		::System::Single advanceTime; // 0x3C
		::UnityEngine::Transform* _cardTrans; // 0x40
		::UnityEngine::Transform* _cardBg; // 0x48
		::miHoYo::HYG::UI::TestCardClickAnim_ACE916F0B84D9EDA _cardRawData; // 0x50
		::System::Boolean _isPlaying; // 0x84
		::System::Byte _padding0[0x3];
		::System::Action* _callback; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCLICKANIM__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCLICKANIM_UPDATE_OFFSET))(this);
		}

		::System::Void _Play_b__16_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCLICKANIM__PLAY_B__16_3_OFFSET))(this);
		}

		::System::Void _Play_b__16_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCLICKANIM__PLAY_B__16_2_OFFSET))(this);
		}

		::System::Void _Play_b__16_4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCLICKANIM__PLAY_B__16_4_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCLICKANIM_ONENABLE_OFFSET))(this);
		}

		::System::Void OnLightweightActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCLICKANIM_ONLIGHTWEIGHTACTIVATE_OFFSET))(this);
		}

		::System::Void Play(::UnityEngine::Transform* F7A92874C35604D9, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCLICKANIM_PLAY_OFFSET))(this, F7A92874C35604D9, B3D271288425E9AB);
		}

		::System::Void FillCard(::UnityEngine::Transform* FB126B15E7529657)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCLICKANIM_FILLCARD_OFFSET))(this, FB126B15E7529657);
		}
	};
}
