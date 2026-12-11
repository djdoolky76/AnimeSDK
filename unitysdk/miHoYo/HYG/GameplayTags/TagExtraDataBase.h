#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }

#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATABASE_GETINFOSTRING_OFFSET UNITYSDK_OFFSET(0xC8E5780)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATABASE_GETLIMITEDCATEGORY_OFFSET UNITYSDK_OFFSET(0xC8E5590)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATABASE_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xC8E56D0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATABASE_ONCREATE_OFFSET UNITYSDK_OFFSET(0xC8E5630)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8E5940)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int TagExtraDataBase_TypeDefinitionIndex = 14773;

	class TagExtraDataBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATABASE__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetLimitedCategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATABASE_GETLIMITEDCATEGORY_OFFSET))(this);
		}

		::System::Void OnCreate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATABASE_ONCREATE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATABASE_GETLIMITEDPARENTTAG_OFFSET))(this);
		}

		::System::String* GetInfoString(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATABASE_GETINFOSTRING_OFFSET))(this, AF861BD530DB4C30);
		}
	};
}
