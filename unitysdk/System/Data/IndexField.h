#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Data { class DataColumn; }

#define SYSTEM_DATA_INDEXFIELD_EQUALS_OFFSET UNITYSDK_OFFSET(0x146F0BF0)
#define SYSTEM_DATA_INDEXFIELD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x146F0B90)
#define SYSTEM_DATA_INDEXFIELD_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x146F0BD0)
#define SYSTEM_DATA_INDEXFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x146F0B80)

namespace System::Data
{
	inline static constexpr unsigned int IndexField_TypeDefinitionIndex = 53970;

	struct alignas(8) IndexField
	{
		::System::Data::DataColumn* Column; // 0x10
		::System::Boolean IsDescending; // 0x18

		::System::Void _ctor(::System::Data::DataColumn* BADA50C22872E992, ::System::Boolean B21EF62F0739225C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEXFIELD__CTOR_OFFSET))(this, BADA50C22872E992, B21EF62F0739225C);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEXFIELD_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::System::Data::IndexField E27A568E7B813250, ::System::Data::IndexField FCBE2741330A735C)
		{
			return ((::System::Boolean(*)(::System::Data::IndexField, ::System::Data::IndexField))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEXFIELD_OP_EQUALITY_OFFSET))(E27A568E7B813250, FCBE2741330A735C);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEXFIELD_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
