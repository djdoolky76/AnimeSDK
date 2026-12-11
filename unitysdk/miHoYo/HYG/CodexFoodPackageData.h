#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/CodexDataType.h"
#include "unitysdk/miHoYo/HYG/CodexPackageDataBase.h"

namespace Proto { class CodexData; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CODEXFOODPACKAGEDATA_BUILDPACKAGEITEMIDS_OFFSET UNITYSDK_OFFSET(0xD2E0950)
#define MIHOYO_HYG_CODEXFOODPACKAGEDATA_BUILDSETIDCACHE_OFFSET UNITYSDK_OFFSET(0xD2E0280)
#define MIHOYO_HYG_CODEXFOODPACKAGEDATA_GETPACKAGEFOODIDS_OFFSET UNITYSDK_OFFSET(0xD2E09F0)
#define MIHOYO_HYG_CODEXFOODPACKAGEDATA_GET_SETIDTOFOODIDS_OFFSET UNITYSDK_OFFSET(0xD2E0250)
#define MIHOYO_HYG_CODEXFOODPACKAGEDATA_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0xD2E0F20)
#define MIHOYO_HYG_CODEXFOODPACKAGEDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD2E0940)
#define MIHOYO_HYG_CODEXFOODPACKAGEDATA_INVALIDATECACHE_OFFSET UNITYSDK_OFFSET(0xD2E0830)
#define MIHOYO_HYG_CODEXFOODPACKAGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD2E0F00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexFoodPackageData_TypeDefinitionIndex = 17971;

	class CodexFoodPackageData : public ::miHoYo::HYG::CodexPackageDataBase
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>** StaticGet__setIdToFoodIds()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>**)Il2CppClass::FromTypeDefinitionIndex(CodexFoodPackageData_TypeDefinitionIndex)->GetStaticField(0x10AE0, 2);
		}
		::System::UInt32 _subType; // 0x58

		::System::Void _ctor(::Proto::CodexData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODPACKAGEDATA__CTOR_OFFSET))(this, F8CB083141D22190);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* get_SetIdToFoodIds()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODPACKAGEDATA_GET_SETIDTOFOODIDS_OFFSET))();
		}

		static ::System::Void InvalidateCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODPACKAGEDATA_INVALIDATECACHE_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* BuildSetIdCache()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODPACKAGEDATA_BUILDSETIDCACHE_OFFSET))();
		}

		::miHoYo::HYG::CodexDataType get_Type()
		{
			return ((::miHoYo::HYG::CodexDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODPACKAGEDATA_GET_TYPE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* BuildPackageItemIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODPACKAGEDATA_BUILDPACKAGEITEMIDS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetPackageFoodIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODPACKAGEDATA_GETPACKAGEFOODIDS_OFFSET))(this);
		}

		::System::UInt32 get_SubType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODPACKAGEDATA_GET_SUBTYPE_OFFSET))(this);
		}
	};
}
