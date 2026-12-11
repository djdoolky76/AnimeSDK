#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxParticleSetState; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS726_1__CTOR_OFFSET UNITYSDK_OFFSET(0x8370880)
#define MDB_MDBDEFINES___C__DISPLAYCLASS726_1__MDB_LOAD_MDBCTXSTATE_CURVES_B__0_OFFSET UNITYSDK_OFFSET(0x8370890)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass726_1_TypeDefinitionIndex = 45790;

	class MdbDefines___c__DisplayClass726_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::Mdb::FMdbCtxParticleSetState* CtxParticleSetState; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS726_1__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_Curves_b__0(::System::String* BEAB948712746031)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS726_1__MDB_LOAD_MDBCTXSTATE_CURVES_B__0_OFFSET))(this, BEAB948712746031);
		}
	};
}
