#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { class ItemFilterList; }
namespace System { class String; }

#define MIHOYO_HYG_CONDITIONCONSUMEITEM_GET_TXT_OFFSET UNITYSDK_OFFSET(0xAF40E40)
#define MIHOYO_HYG_CONDITIONCONSUMEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xAF40E30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConditionConsumeItem_TypeDefinitionIndex = 5592;

	class ConditionConsumeItem : public ::System::Object
	{
	public:
		::HYGProtoTool::ItemFilterList* itemFilterList; // 0x10
		::System::String* conditionName; // 0x18
		::System::String* conditionTxt; // 0x20
		::System::UInt32 itemId; // 0x28
		::System::Int32 tempAddNum; // 0x2C
		::System::Int32 curNumber; // 0x30
		::System::Int32 needNumber; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONCONSUMEITEM__CTOR_OFFSET))(this);
		}

		::System::String* get_txt()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONCONSUMEITEM_GET_TXT_OFFSET))(this);
		}
	};
}
