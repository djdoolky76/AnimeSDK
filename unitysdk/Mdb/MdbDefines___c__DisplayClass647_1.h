#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbBone; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS647_1__CTOR_OFFSET UNITYSDK_OFFSET(0x834F000)
#define MDB_MDBDEFINES___C__DISPLAYCLASS647_1__MDB_LOADDATA_MDBSKELETON_B__1_OFFSET UNITYSDK_OFFSET(0x834F030)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass647_1_TypeDefinitionIndex = 45698;

	class MdbDefines___c__DisplayClass647_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Collections::Generic::List_1<::Mdb::FMdbBone*>* SkeBones; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS647_1__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_LoadData_MdbSkeleton_b__1(::System::Int32 E65F0B9105CD885C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS647_1__MDB_LOADDATA_MDBSKELETON_B__1_OFFSET))(this, E65F0B9105CD885C);
		}
	};
}
