#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/CodexDataType.h"
#include "unitysdk/miHoYo/HYG/CodexPackageDataBase.h"

namespace Proto { class CodexData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CODEXCLOTHPACKAGEDATA_BUILDPACKAGEITEMIDS_OFFSET UNITYSDK_OFFSET(0xAF03B90)
#define MIHOYO_HYG_CODEXCLOTHPACKAGEDATA_GETPACKAGECLOTHIDS_OFFSET UNITYSDK_OFFSET(0xAF032F0)
#define MIHOYO_HYG_CODEXCLOTHPACKAGEDATA_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0xAF03B60)
#define MIHOYO_HYG_CODEXCLOTHPACKAGEDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xAF03B70)
#define MIHOYO_HYG_CODEXCLOTHPACKAGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAF03B80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexClothPackageData_TypeDefinitionIndex = 684;

	class CodexClothPackageData : public ::miHoYo::HYG::CodexPackageDataBase
	{
	public:
		::System::Void _ctor(::Proto::CodexData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCLOTHPACKAGEDATA__CTOR_OFFSET))(this, F8CB083141D22190);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetPackageClothIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCLOTHPACKAGEDATA_GETPACKAGECLOTHIDS_OFFSET))(this);
		}

		::System::UInt32 get_SubType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCLOTHPACKAGEDATA_GET_SUBTYPE_OFFSET))(this);
		}

		::miHoYo::HYG::CodexDataType get_Type()
		{
			return ((::miHoYo::HYG::CodexDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCLOTHPACKAGEDATA_GET_TYPE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* BuildPackageItemIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCLOTHPACKAGEDATA_BUILDPACKAGEITEMIDS_OFFSET))(this);
		}
	};
}
