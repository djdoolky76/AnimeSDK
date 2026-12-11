#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxMasterBone; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS658_4__CTOR_OFFSET UNITYSDK_OFFSET(0x8353EF0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS658_4__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__5_OFFSET UNITYSDK_OFFSET(0x8353F00)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass658_4_TypeDefinitionIndex = 45711;

	class MdbDefines___c__DisplayClass658_4 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxMasterBone* CtxMasterBone; // 0x10
		::System::Object* CS___8__locals4; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_4__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ModifyAnimPose_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_4__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__5_OFFSET))(this);
		}
	};
}
