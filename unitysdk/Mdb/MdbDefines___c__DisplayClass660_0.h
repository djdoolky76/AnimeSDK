#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxColWithScene; }
namespace Mdb { class MdbIoTxt; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS660_0__CTOR_OFFSET UNITYSDK_OFFSET(0x832D180)
#define MDB_MDBDEFINES___C__DISPLAYCLASS660_0__MDB_LOAD_MDBCTXCLOTH_COLWITHSCENE_B__0_OFFSET UNITYSDK_OFFSET(0x83571F0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS660_0__MDB_LOAD_MDBCTXCLOTH_COLWITHSCENE_B__1_OFFSET UNITYSDK_OFFSET(0x8358240)
#define MDB_MDBDEFINES___C__DISPLAYCLASS660_0__MDB_LOAD_MDBCTXCLOTH_COLWITHSCENE_B__2_OFFSET UNITYSDK_OFFSET(0x83583D0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS660_0__MDB_LOAD_MDBCTXCLOTH_COLWITHSCENE_B__3_OFFSET UNITYSDK_OFFSET(0x8358510)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass660_0_TypeDefinitionIndex = 45718;

	class MdbDefines___c__DisplayClass660_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::FMdbCtxColWithScene* CtxColWithScene; // 0x18
		::System::Action* __9__1; // 0x20
		::System::Action_1<::System::String*>* __9__3; // 0x28
		::System::Action_1<::System::String*>* __9__2; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS660_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ColWithScene_b__0(::System::String* B85E3D10A8DC8CF5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS660_0__MDB_LOAD_MDBCTXCLOTH_COLWITHSCENE_B__0_OFFSET))(this, B85E3D10A8DC8CF5);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ColWithScene_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS660_0__MDB_LOAD_MDBCTXCLOTH_COLWITHSCENE_B__1_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ColWithScene_b__2(::System::String* E76F5CA8C6D45F42)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS660_0__MDB_LOAD_MDBCTXCLOTH_COLWITHSCENE_B__2_OFFSET))(this, E76F5CA8C6D45F42);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ColWithScene_b__3(::System::String* A710C1B0F711ED91)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS660_0__MDB_LOAD_MDBCTXCLOTH_COLWITHSCENE_B__3_OFFSET))(this, A710C1B0F711ED91);
		}
	};
}
