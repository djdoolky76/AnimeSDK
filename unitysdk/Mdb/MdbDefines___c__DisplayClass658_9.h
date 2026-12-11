#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxMasterBoneSet; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS658_9__CTOR_OFFSET UNITYSDK_OFFSET(0x832CED0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS658_9__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__10_OFFSET UNITYSDK_OFFSET(0x8354EB0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass658_9_TypeDefinitionIndex = 45716;

	class MdbDefines___c__DisplayClass658_9 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxMasterBoneSet* CtxMasterBoneSet; // 0x10
		::System::Object* CS___8__locals9; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_9__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ModifyAnimPose_b__10(::System::String* B6FA966EF88E091A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_9__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__10_OFFSET))(this, B6FA966EF88E091A);
		}
	};
}
