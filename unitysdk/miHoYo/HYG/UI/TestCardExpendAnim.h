#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_UI_TESTCARDEXPENDANIM_FILLCARD_OFFSET UNITYSDK_OFFSET(0x8850CF0)
#define MIHOYO_HYG_UI_TESTCARDEXPENDANIM_PLAY_OFFSET UNITYSDK_OFFSET(0x8852130)
#define MIHOYO_HYG_UI_TESTCARDEXPENDANIM_UPDATE_OFFSET UNITYSDK_OFFSET(0x8851A50)
#define MIHOYO_HYG_UI_TESTCARDEXPENDANIM__CTOR_OFFSET UNITYSDK_OFFSET(0x8851870)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TestCardExpendAnim_TypeDefinitionIndex = 19387;

	class TestCardExpendAnim : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _cardList; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _cardBgList; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* _cardRawData; // 0x30
		::UnityEngine::Transform* targetCardRoot; // 0x38
		::UnityEngine::Transform* startPoint; // 0x40
		::UnityEngine::Transform* expendPoint; // 0x48
		::System::Single riseTime; // 0x50
		::System::Single expendTime; // 0x54
		::System::Boolean expendWithTurn; // 0x58
		::System::Byte _padding0[0x3];
		::System::Single expendDelayTime; // 0x5C
		::System::Boolean _isPlaying; // 0x60
		::System::Byte _padding1[0x7];
		::System::Action* _callback; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDEXPENDANIM__CTOR_OFFSET))(this);
		}

		::System::Void FillCard()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDEXPENDANIM_FILLCARD_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDEXPENDANIM_UPDATE_OFFSET))(this);
		}

		::System::Void Play(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDEXPENDANIM_PLAY_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
