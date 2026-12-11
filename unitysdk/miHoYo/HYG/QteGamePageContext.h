#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class QteGameNodeViewData; }

#define MIHOYO_HYG_QTEGAMEPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xBB703F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QteGamePageContext_TypeDefinitionIndex = 10073;

	class QteGamePageContext : public ::System::Object
	{
	public:
		::System::String* difficultyDesc; // 0x10
		::System::Collections::Generic::List_1<::System::Boolean>* roundWinList; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* nodeList; // 0x20
		::System::Action_2<::System::Object*, ::System::Object*>* onFinish; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::QteGameNodeViewData*>* nodeViewDataMap; // 0x30
		::System::Collections::Generic::List_1<::System::UInt32>* possibleNodeList; // 0x38
		::System::UInt32 difficulty; // 0x40
		::System::Int32 totalRound; // 0x44
		::System::UInt32 specialInteractionId; // 0x48
		::System::UInt32 countdown; // 0x4C
		::System::UInt32 difficultyDisplay; // 0x50
		::System::Boolean isTaskMode; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QTEGAMEPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
