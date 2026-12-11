#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbTransform.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS647_3__CTOR_OFFSET UNITYSDK_OFFSET(0x834F020)
#define MDB_MDBDEFINES___C__DISPLAYCLASS647_3__MDB_LOADDATA_MDBSKELETON_B__3_OFFSET UNITYSDK_OFFSET(0x834F330)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass647_3_TypeDefinitionIndex = 45700;

	class MdbDefines___c__DisplayClass647_3 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* RefPose_CompSpace; // 0x10
		::System::Object* CS___8__locals3; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS647_3__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_LoadData_MdbSkeleton_b__3(::System::Int32 E65F0B9105CD885C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS647_3__MDB_LOADDATA_MDBSKELETON_B__3_OFFSET))(this, E65F0B9105CD885C);
		}
	};
}
