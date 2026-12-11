#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxAnimBone; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS658_5__CTOR_OFFSET UNITYSDK_OFFSET(0x83520A0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS658_5__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__6_OFFSET UNITYSDK_OFFSET(0x8354020)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass658_5_TypeDefinitionIndex = 45712;

	class MdbDefines___c__DisplayClass658_5 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxAnimBone* CtxAnimBone; // 0x10
		::System::Object* CS___8__locals5; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_5__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ModifyAnimPose_b__6(::System::String* A0E84658EFE5D483)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_5__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__6_OFFSET))(this, A0E84658EFE5D483);
		}
	};
}
