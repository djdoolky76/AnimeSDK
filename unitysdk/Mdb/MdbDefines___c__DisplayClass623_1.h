#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS623_1__CTOR_OFFSET UNITYSDK_OFFSET(0x834CE40)
#define MDB_MDBDEFINES___C__DISPLAYCLASS623_1__MDB_LOADDATA_MDBPROXYMESH_B__1_OFFSET UNITYSDK_OFFSET(0x834DB70)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass623_1_TypeDefinitionIndex = 45692;

	class MdbDefines___c__DisplayClass623_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Int32 NumVerts; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS623_1__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_LoadData_MdbProxyMesh_b__1(::System::String* A412D2966C23314E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS623_1__MDB_LOADDATA_MDBPROXYMESH_B__1_OFFSET))(this, A412D2966C23314E);
		}
	};
}
