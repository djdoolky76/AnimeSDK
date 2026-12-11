#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_DOFINAL_OFFSET UNITYSDK_OFFSET(0xC8D9350)
#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_FILLCARD_OFFSET UNITYSDK_OFFSET(0xC8DA520)
#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_FILLTRACKPOINT_OFFSET UNITYSDK_OFFSET(0xC8DA310)
#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_PLAYCOLLECTTEST_OFFSET UNITYSDK_OFFSET(0xC8DA070)
#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_PLAYCOLLECT_OFFSET UNITYSDK_OFFSET(0xC8D94D0)
#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_PLAYDROPDOWN_OFFSET UNITYSDK_OFFSET(0xC8D8FE0)
#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_UPDATE_OFFSET UNITYSDK_OFFSET(0xC8D8920)
#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM__CTOR_OFFSET UNITYSDK_OFFSET(0xC8DA850)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TestCardCollectAnim_TypeDefinitionIndex = 14765;

	class TestCardCollectAnim : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _cardList; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _cardBgList; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _cardRawPosList; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* _cardRawPivotList; // 0x38
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _moveTrans; // 0x40
		::UnityEngine::Transform* targetCardRoot; // 0x48
		::UnityEngine::Transform* trackPointRoot; // 0x50
		::UnityEngine::Transform* groupRoot; // 0x58
		::UnityEngine::Transform* subGroupRoot; // 0x60
		::UnityEngine::Animation* finalAnim; // 0x68
		::System::Single collectTime; // 0x70
		::System::Single cardSpacingTime; // 0x74
		::System::Single cardSpacing; // 0x78
		::System::Single finalAnimAheadOfTime; // 0x7C
		::System::Int32 _completeCount; // 0x80
		::System::Int32 _resetCount; // 0x84
		::System::Boolean _isPlaying; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_UPDATE_OFFSET))(this);
		}

		::System::Void PlayDropDown(::System::Action* B3D271288425E9AB, ::System::Action* F872C0FC2BE7DE40)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_PLAYDROPDOWN_OFFSET))(this, B3D271288425E9AB, F872C0FC2BE7DE40);
		}

		::System::Void DoFinal(::System::Action* B3D271288425E9AB, ::System::Action* F872C0FC2BE7DE40)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_DOFINAL_OFFSET))(this, B3D271288425E9AB, F872C0FC2BE7DE40);
		}

		::System::Void PlayCollect(::System::Int32 FAFA5E6A7F264377, ::System::Action* B3D271288425E9AB, ::System::Action* F872C0FC2BE7DE40)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_PLAYCOLLECT_OFFSET))(this, FAFA5E6A7F264377, B3D271288425E9AB, F872C0FC2BE7DE40);
		}

		::System::Void PlayCollectTest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_PLAYCOLLECTTEST_OFFSET))(this);
		}

		::System::Void FillTrackPoint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_FILLTRACKPOINT_OFFSET))(this);
		}

		::System::Void FillCard()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_FILLCARD_OFFSET))(this);
		}
	};
}
