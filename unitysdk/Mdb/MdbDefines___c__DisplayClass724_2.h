#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxAnimBoneState; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS724_2__CTOR_OFFSET UNITYSDK_OFFSET(0x836E730)
#define MDB_MDBDEFINES___C__DISPLAYCLASS724_2__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__3_OFFSET UNITYSDK_OFFSET(0x836E740)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass724_2_TypeDefinitionIndex = 45785;

	class MdbDefines___c__DisplayClass724_2 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxAnimBoneState* CtxAnimBoneState; // 0x10
		::System::Object* CS___8__locals2; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS724_2__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_ModifyAnimPose_b__3(::System::String* A0E84658EFE5D483)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS724_2__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__3_OFFSET))(this, A0E84658EFE5D483);
		}
	};
}
