#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxAnimBoneState; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS724_3__CTOR_OFFSET UNITYSDK_OFFSET(0x836CE40)
#define MDB_MDBDEFINES___C__DISPLAYCLASS724_3__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__5_OFFSET UNITYSDK_OFFSET(0x836EE30)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass724_3_TypeDefinitionIndex = 45786;

	class MdbDefines___c__DisplayClass724_3 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals3; // 0x10
		::Mdb::FMdbCtxAnimBoneState* CtxAnimBoneState; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS724_3__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_ModifyAnimPose_b__5(::System::String* A0E84658EFE5D483)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS724_3__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__5_OFFSET))(this, A0E84658EFE5D483);
		}
	};
}
