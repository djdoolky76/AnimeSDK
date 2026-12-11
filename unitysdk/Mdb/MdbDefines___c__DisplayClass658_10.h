#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxMasterBone; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS658_10__CTOR_OFFSET UNITYSDK_OFFSET(0x8352D40)
#define MDB_MDBDEFINES___C__DISPLAYCLASS658_10__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__11_OFFSET UNITYSDK_OFFSET(0x8352D50)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass658_10_TypeDefinitionIndex = 45707;

	class MdbDefines___c__DisplayClass658_10 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxMasterBone* CtxMasterBone; // 0x10
		::System::Object* CS___8__locals10; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_10__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ModifyAnimPose_b__11()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_10__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__11_OFFSET))(this);
		}
	};
}
