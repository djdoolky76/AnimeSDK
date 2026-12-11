#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_MDBIOTXT___C__DISPLAYCLASS42_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83E2040)
#define MDB_MDBIOTXT___C__DISPLAYCLASS42_0__READDATA_ROW_FLOATARRAY_B__0_OFFSET UNITYSDK_OFFSET(0x83E2050)

namespace Mdb
{
	inline static constexpr unsigned int MdbIoTxt___c__DisplayClass42_0_TypeDefinitionIndex = 46200;

	class MdbIoTxt___c__DisplayClass42_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* __4__this; // 0x10
		::System::Collections::Generic::List_1<::System::Single>* Datas; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT___C__DISPLAYCLASS42_0__CTOR_OFFSET))(this);
		}

		::System::Void _ReadData_Row_FloatArray_b__0(::System::Int32 F0B6198FAFFD6CA8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT___C__DISPLAYCLASS42_0__READDATA_ROW_FLOATARRAY_B__0_OFFSET))(this, F0B6198FAFFD6CA8);
		}
	};
}
