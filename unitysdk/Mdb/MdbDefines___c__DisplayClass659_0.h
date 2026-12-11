#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxColWithSim; }
namespace Mdb { class MdbIoTxt; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS659_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8348210)
#define MDB_MDBDEFINES___C__DISPLAYCLASS659_0__MDB_LOAD_MDBCTXCLOTH_COLWITHSIM_B__0_OFFSET UNITYSDK_OFFSET(0x8355410)
#define MDB_MDBDEFINES___C__DISPLAYCLASS659_0__MDB_LOAD_MDBCTXCLOTH_COLWITHSIM_B__1_OFFSET UNITYSDK_OFFSET(0x8356DA0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS659_0__MDB_LOAD_MDBCTXCLOTH_COLWITHSIM_B__2_OFFSET UNITYSDK_OFFSET(0x8357130)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass659_0_TypeDefinitionIndex = 45717;

	class MdbDefines___c__DisplayClass659_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::String*>* __9__1; // 0x10
		::Mdb::FMdbCtxColWithSim* CtxColWithSim; // 0x18
		::System::Action_1<::System::String*>* __9__2; // 0x20
		::Mdb::MdbIoTxt* IoTxt; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS659_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ColWithSim_b__0(::System::String* F7F94191ACD62F6E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS659_0__MDB_LOAD_MDBCTXCLOTH_COLWITHSIM_B__0_OFFSET))(this, F7F94191ACD62F6E);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ColWithSim_b__1(::System::String* B05FB25896F031F1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS659_0__MDB_LOAD_MDBCTXCLOTH_COLWITHSIM_B__1_OFFSET))(this, B05FB25896F031F1);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ColWithSim_b__2(::System::String* FA0C64E74C31536C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS659_0__MDB_LOAD_MDBCTXCLOTH_COLWITHSIM_B__2_OFFSET))(this, FA0C64E74C31536C);
		}
	};
}
