#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxAnimBone; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS658_2__CTOR_OFFSET UNITYSDK_OFFSET(0x8352D30)
#define MDB_MDBDEFINES___C__DISPLAYCLASS658_2__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__3_OFFSET UNITYSDK_OFFSET(0x8353170)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass658_2_TypeDefinitionIndex = 45709;

	class MdbDefines___c__DisplayClass658_2 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals2; // 0x10
		::Mdb::FMdbCtxAnimBone* CtxAnimBone; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_2__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ModifyAnimPose_b__3(::System::String* A0E84658EFE5D483)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_2__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__3_OFFSET))(this, A0E84658EFE5D483);
		}
	};
}
