#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxMasterBone; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS658_8__CTOR_OFFSET UNITYSDK_OFFSET(0x83520C0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS658_8__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__9_OFFSET UNITYSDK_OFFSET(0x8354DA0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass658_8_TypeDefinitionIndex = 45715;

	class MdbDefines___c__DisplayClass658_8 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxMasterBone* CtxMasterBone; // 0x10
		::System::Object* CS___8__locals8; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_8__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ModifyAnimPose_b__9()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_8__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__9_OFFSET))(this);
		}
	};
}
