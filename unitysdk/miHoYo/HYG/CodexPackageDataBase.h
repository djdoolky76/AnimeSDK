#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/CodexDataBase.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemCfg.h"

namespace Proto { class CodexData; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class CodexItemDataBase; }

#define MIHOYO_HYG_CODEXPACKAGEDATABASE_GETCOLLECTIONPROGRESS_OFFSET UNITYSDK_OFFSET(0x8B76BE0)
#define MIHOYO_HYG_CODEXPACKAGEDATABASE_GETUNLOCKEDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x8B76CE0)
#define MIHOYO_HYG_CODEXPACKAGEDATABASE_GET_ALLCOUNT_OFFSET UNITYSDK_OFFSET(0x8B774A0)
#define MIHOYO_HYG_CODEXPACKAGEDATABASE_GET_ISPACKAGE_OFFSET UNITYSDK_OFFSET(0x8B76FB0)
#define MIHOYO_HYG_CODEXPACKAGEDATABASE_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x8B76FC0)
#define MIHOYO_HYG_CODEXPACKAGEDATABASE_GET_ITEMCFG_OFFSET UNITYSDK_OFFSET(0x8B76FF0)
#define MIHOYO_HYG_CODEXPACKAGEDATABASE_GET_PACKAGEITEMIDS_OFFSET UNITYSDK_OFFSET(0x8B76F80)
#define MIHOYO_HYG_CODEXPACKAGEDATABASE_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x8B77060)
#define MIHOYO_HYG_CODEXPACKAGEDATABASE_GET_UNLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0x8B76FE0)
#define MIHOYO_HYG_CODEXPACKAGEDATABASE_INVALIDATEPACKAGEITEMIDS_OFFSET UNITYSDK_OFFSET(0x8B76B40)
#define MIHOYO_HYG_CODEXPACKAGEDATABASE_SORTANDCOLLECTIDS_OFFSET UNITYSDK_OFFSET(0x8B77070)
#define MIHOYO_HYG_CODEXPACKAGEDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B76B30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexPackageDataBase_TypeDefinitionIndex = 20612;

	class CodexPackageDataBase : public ::miHoYo::HYG::CodexDataBase
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* _packageItemIds; // 0x50

		::System::Void _ctor(::Proto::CodexData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE__CTOR_OFFSET))(this, F8CB083141D22190);
		}

		::System::Void InvalidatePackageItemIds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_INVALIDATEPACKAGEITEMIDS_OFFSET))(this);
		}

		::System::Single GetCollectionProgress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_GETCOLLECTIONPROGRESS_OFFSET))(this);
		}

		::System::Boolean get_IsPackage()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_GET_ISPACKAGE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_PackageItemIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_GET_PACKAGEITEMIDS_OFFSET))(this);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_GET_ISUNLOCKED_OFFSET))(this);
		}

		::System::Int32 get_unlockCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_GET_UNLOCKCOUNT_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemCfg get_ItemCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BItemCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_GET_ITEMCFG_OFFSET))(this);
		}

		::System::Int32 GetUnlockedItemCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_GETUNLOCKEDITEMCOUNT_OFFSET))(this);
		}

		::System::Single get_Progress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_GET_PROGRESS_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* SortAndCollectIds(::System::Collections::Generic::List_1<::miHoYo::HYG::CodexItemDataBase*>* A4EC6BB9DFA89506, ::System::Boolean F9D1EE110EA38EC8)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::CodexItemDataBase*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_SORTANDCOLLECTIDS_OFFSET))(A4EC6BB9DFA89506, F9D1EE110EA38EC8);
		}

		::System::Int32 get_allCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_GET_ALLCOUNT_OFFSET))(this);
		}
	};
}
