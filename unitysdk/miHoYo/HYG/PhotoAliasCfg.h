#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
template <typename T> class E84BC4299F012E05;

#define MIHOYO_HYG_PHOTOALIASCFG_GETALIASDROPDOWN_OFFSET UNITYSDK_OFFSET(0x864EF00)
#define MIHOYO_HYG_PHOTOALIASCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x864EFE0)
#define MIHOYO_HYG_PHOTOALIASCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x864EE90)
#define MIHOYO_HYG_PHOTOALIASCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0x864EE70)
#define MIHOYO_HYG_PHOTOALIASCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x864EEF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PhotoAliasCfg_TypeDefinitionIndex = 293;

	class PhotoAliasCfg : public ::System::Object
	{
	public:
		::System::String* alias; // 0x10
		::System::String* desc; // 0x18
		::System::UInt32 id; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOALIASCFG__CTOR_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOALIASCFG_GET_KEY_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOALIASCFG_GET_DESC_OFFSET))(this);
		}

		static ::E84BC4299F012E05<::System::String*>* GetAliasDropdown()
		{
			return ((::E84BC4299F012E05<::System::String*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOALIASCFG_GETALIASDROPDOWN_OFFSET))();
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOALIASCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
