#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYARRAY_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x878F650)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYARRAY_MIHOYO_HYG_DATASHARING_ICONFIGVAR_SYSTEM_COLLECTIONS_GENERIC_ILIST_SYSTEM_UINT64___GET_VALUE_OFFSET UNITYSDK_OFFSET(0x878F3C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x878F660)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEntityArray_TypeDefinitionIndex = 19237;

	class ConfigVarEntityArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYARRAY__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IList_1<::System::UInt64>* miHoYo_HYG_DataSharing_IConfigVar_System_Collections_Generic_IList_System_UInt64___get_Value()
		{
			return ((::System::Collections::Generic::IList_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYARRAY_MIHOYO_HYG_DATASHARING_ICONFIGVAR_SYSTEM_COLLECTIONS_GENERIC_ILIST_SYSTEM_UINT64___GET_VALUE_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::UnionDataType get_DataType()
		{
			return ((::miHoYo::HYG::DataSharing::UnionDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYARRAY_GET_DATATYPE_OFFSET))(this);
		}
	};
}
