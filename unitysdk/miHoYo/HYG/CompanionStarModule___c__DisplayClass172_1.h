#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS172_1__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D2540)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS172_1__TRYREPORTDIARYPHOTOBYALIAS_B__0_OFFSET UNITYSDK_OFFSET(0xA0D2550)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule___c__DisplayClass172_1_TypeDefinitionIndex = 23779;

	class CompanionStarModule___c__DisplayClass172_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::UInt32 diaryIndex; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS172_1__CTOR_OFFSET))(this);
		}

		::System::Void _TryReportDiaryPhotoByAlias_b__0(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS172_1__TRYREPORTDIARYPHOTOBYALIAS_B__0_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0);
		}
	};
}
