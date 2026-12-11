#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxMasterBone; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS658_7__CTOR_OFFSET UNITYSDK_OFFSET(0x8354C70)
#define MDB_MDBDEFINES___C__DISPLAYCLASS658_7__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__8_OFFSET UNITYSDK_OFFSET(0x8354C80)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass658_7_TypeDefinitionIndex = 45714;

	class MdbDefines___c__DisplayClass658_7 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals7; // 0x10
		::Mdb::FMdbCtxMasterBone* CtxMasterBone; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_7__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ModifyAnimPose_b__8()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_7__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__8_OFFSET))(this);
		}
	};
}
