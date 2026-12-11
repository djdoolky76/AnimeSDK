#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxMasterBoneSet; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS658_3__CTOR_OFFSET UNITYSDK_OFFSET(0x8352090)
#define MDB_MDBDEFINES___C__DISPLAYCLASS658_3__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__4_OFFSET UNITYSDK_OFFSET(0x8353860)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass658_3_TypeDefinitionIndex = 45710;

	class MdbDefines___c__DisplayClass658_3 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals3; // 0x10
		::Mdb::FMdbCtxMasterBoneSet* CtxMasterBoneSet; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_3__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ModifyAnimPose_b__4(::System::String* B6FA966EF88E091A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_3__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__4_OFFSET))(this, B6FA966EF88E091A);
		}
	};
}
