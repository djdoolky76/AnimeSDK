#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxAnimGroupState; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS724_1__CTOR_OFFSET UNITYSDK_OFFSET(0x836CD70)
#define MDB_MDBDEFINES___C__DISPLAYCLASS724_1__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__2_OFFSET UNITYSDK_OFFSET(0x836E3E0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass724_1_TypeDefinitionIndex = 45784;

	class MdbDefines___c__DisplayClass724_1 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxAnimGroupState* CtxAnimGroupState; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS724_1__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_ModifyAnimPose_b__2(::System::String* B4BD46E3597FC239)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS724_1__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__2_OFFSET))(this, B4BD46E3597FC239);
		}
	};
}
