#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxState; }
namespace Mdb { class MdbIoTxt; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS724_0__CTOR_OFFSET UNITYSDK_OFFSET(0x836BA80)
#define MDB_MDBDEFINES___C__DISPLAYCLASS724_0__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__0_OFFSET UNITYSDK_OFFSET(0x836BA90)
#define MDB_MDBDEFINES___C__DISPLAYCLASS724_0__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__1_OFFSET UNITYSDK_OFFSET(0x836D040)
#define MDB_MDBDEFINES___C__DISPLAYCLASS724_0__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__4_OFFSET UNITYSDK_OFFSET(0x836D840)
#define MDB_MDBDEFINES___C__DISPLAYCLASS724_0__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__6_OFFSET UNITYSDK_OFFSET(0x836DD10)
#define MDB_MDBDEFINES___C__DISPLAYCLASS724_0__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__7_OFFSET UNITYSDK_OFFSET(0x836E150)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass724_0_TypeDefinitionIndex = 45783;

	class MdbDefines___c__DisplayClass724_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::String*>* __9__6; // 0x10
		::System::Action_1<::System::String*>* __9__1; // 0x18
		::Mdb::FMdbCtxState* CtxState; // 0x20
		::System::Action_1<::System::String*>* __9__4; // 0x28
		::Mdb::MdbIoTxt* IoTxt; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS724_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_ModifyAnimPose_b__0(::System::String* B15BF6080EE5002B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS724_0__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__0_OFFSET))(this, B15BF6080EE5002B);
		}

		::System::Void _MDB_Load_MdbCtxState_ModifyAnimPose_b__1(::System::String* F07CBE1D132B0020)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS724_0__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__1_OFFSET))(this, F07CBE1D132B0020);
		}

		::System::Void _MDB_Load_MdbCtxState_ModifyAnimPose_b__4(::System::String* B6FA966EF88E091A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS724_0__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__4_OFFSET))(this, B6FA966EF88E091A);
		}

		::System::Void _MDB_Load_MdbCtxState_ModifyAnimPose_b__6(::System::String* B6FA966EF88E091A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS724_0__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__6_OFFSET))(this, B6FA966EF88E091A);
		}

		::System::Void _MDB_Load_MdbCtxState_ModifyAnimPose_b__7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS724_0__MDB_LOAD_MDBCTXSTATE_MODIFYANIMPOSE_B__7_OFFSET))(this);
		}
	};
}
