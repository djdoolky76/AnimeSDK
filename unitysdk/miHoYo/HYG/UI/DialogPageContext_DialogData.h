#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/UI/DialogPageType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DialogPageContext_DialogData_TypeDefinitionIndex = 10541;

	struct alignas(8) DialogPageContext_DialogData
	{
		::System::String* name; // 0x10
		::System::String* content; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* speakerKeys; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* voicePaths; // 0x28
		::System::Int32 favourLevel; // 0x30
		::miHoYo::HYG::UI::DialogPageType pageType; // 0x34
		::System::Boolean autoNext; // 0x38
		::System::Byte _padding0[0x7];
		::System::String* pTimelineId; // 0x40
		::System::Single guardPeriod; // 0x48
		::System::UInt32 frameStyleId; // 0x4C
		::System::String* speakerKey; // 0x50
		::System::UInt32 textGuid; // 0x58
		::System::UInt32 voidOverride; // 0x5C
		::System::UInt32 phraseId; // 0x60
	};
}
