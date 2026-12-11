#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxAnimGroup; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS658_1__CTOR_OFFSET UNITYSDK_OFFSET(0x8352080)
#define MDB_MDBDEFINES___C__DISPLAYCLASS658_1__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__2_OFFSET UNITYSDK_OFFSET(0x8352A10)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass658_1_TypeDefinitionIndex = 45706;

	class MdbDefines___c__DisplayClass658_1 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxAnimGroup* CtxAnimGroup; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_1__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ModifyAnimPose_b__2(::System::String* B4BD46E3597FC239)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_1__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__2_OFFSET))(this, B4BD46E3597FC239);
		}
	};
}
