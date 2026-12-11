#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS721_1__CTOR_OFFSET UNITYSDK_OFFSET(0x8368EC0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS721_1__MDB_LOAD_MDBCTXCLOTH_SKINCOLLIDER_B__1_OFFSET UNITYSDK_OFFSET(0x836A450)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass721_1_TypeDefinitionIndex = 45778;

	class MdbDefines___c__DisplayClass721_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Int32 NumVerts; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS721_1__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_SkinCollider_b__1(::System::String* A412D2966C23314E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS721_1__MDB_LOAD_MDBCTXCLOTH_SKINCOLLIDER_B__1_OFFSET))(this, A412D2966C23314E);
		}
	};
}
