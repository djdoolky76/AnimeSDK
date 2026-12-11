#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { class SimpleBits; }
namespace miHoYo::HYG::ExcelData { class BIdCfgTagDataBase; }

#define MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_GAMEPLAYSHOWTAGS_OFFSET UNITYSDK_OFFSET(0x69E5B60)
#define MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_GAMEPLAYSTYLETAGS_OFFSET UNITYSDK_OFFSET(0x69E59A0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_GAMEPLAYTAGICON_OFFSET UNITYSDK_OFFSET(0x69E5E00)
#define MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_GAMEPLAYTAGMAINNAME_OFFSET UNITYSDK_OFFSET(0x69E5AF0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_GAMEPLAYTAGS_OFFSET UNITYSDK_OFFSET(0x69E5C40)
#define MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_GAMEPLAYTYPETAGS_OFFSET UNITYSDK_OFFSET(0x69E5D90)
#define MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_NATIVERANGETAG_OFFSET UNITYSDK_OFFSET(0x69E5E70)
#define MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_TAGBITS_OFFSET UNITYSDK_OFFSET(0x69E5BD0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_TAGDATACACHE_OFFSET UNITYSDK_OFFSET(0x69E5A10)
#define MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_TAGICON_OFFSET UNITYSDK_OFFSET(0x69E5A70)
#define MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_TAGMAINNAME_OFFSET UNITYSDK_OFFSET(0x69E5CB0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_UNIQUETAGS_OFFSET UNITYSDK_OFFSET(0x69E5D20)
#define MIHOYO_HYG_EXCELDATA_BIDCFGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x69E5AE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BIdCfgEx_TypeDefinitionIndex = 32720;

	class BIdCfgEx
	{
	public:
		::miHoYo::HYG::ExcelData::BIdCfgTagDataBase* _tagDataCache; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGEX__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_GameplayStyleTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_GAMEPLAYSTYLETAGS_OFFSET))(this);
		}

		::System::String* get_TagIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_TAGICON_OFFSET))(this);
		}

		::System::String* get_GameplayTagMainName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_GAMEPLAYTAGMAINNAME_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_GameplayShowTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_GAMEPLAYSHOWTAGS_OFFSET))(this);
		}

		::miHoYo::SimpleBits* get_TagBits()
		{
			return ((::miHoYo::SimpleBits*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_TAGBITS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_GameplayTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_GAMEPLAYTAGS_OFFSET))(this);
		}

		::System::String* get_TagMainName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_TAGMAINNAME_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_UniqueTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_UNIQUETAGS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_GameplayTypeTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_GAMEPLAYTYPETAGS_OFFSET))(this);
		}

		::System::String* get_GameplayTagIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_GAMEPLAYTAGICON_OFFSET))(this);
		}

		::System::UInt32 get_NativeRangeTag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_NATIVERANGETAG_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BIdCfgTagDataBase* get_TagDataCache()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfgTagDataBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGEX_GET_TAGDATACACHE_OFFSET))(this);
		}
	};
}
