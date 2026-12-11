#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxCloth; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS663_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83371D0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS663_0__MDB_LOAD_MDBCTXCLOTH_VIRTTAILS_B__0_OFFSET UNITYSDK_OFFSET(0x8358A40)
#define MDB_MDBDEFINES___C__DISPLAYCLASS663_0__MDB_LOAD_MDBCTXCLOTH_VIRTTAILS_B__1_OFFSET UNITYSDK_OFFSET(0x8358C40)
#define MDB_MDBDEFINES___C__DISPLAYCLASS663_0__MDB_LOAD_MDBCTXCLOTH_VIRTTAILS_B__2_OFFSET UNITYSDK_OFFSET(0x8359250)
#define MDB_MDBDEFINES___C__DISPLAYCLASS663_0__MDB_LOAD_MDBCTXCLOTH_VIRTTAILS_B__3_OFFSET UNITYSDK_OFFSET(0x8359450)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass663_0_TypeDefinitionIndex = 45720;

	class MdbDefines___c__DisplayClass663_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::System::Action_1<::System::Int32>* __9__2; // 0x18
		::Mdb::UMdbCtxCloth* CtxCloth; // 0x20
		::System::Action_1<::System::Int32>* __9__3; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS663_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_VirtTails_b__0(::System::Int32 A11A054593F27092)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS663_0__MDB_LOAD_MDBCTXCLOTH_VIRTTAILS_B__0_OFFSET))(this, A11A054593F27092);
		}

		::System::Void _MDB_Load_MdbCtxCloth_VirtTails_b__1(::System::String* AB97068552CE0775)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS663_0__MDB_LOAD_MDBCTXCLOTH_VIRTTAILS_B__1_OFFSET))(this, AB97068552CE0775);
		}

		::System::Void _MDB_Load_MdbCtxCloth_VirtTails_b__2(::System::Int32 A11A054593F27092)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS663_0__MDB_LOAD_MDBCTXCLOTH_VIRTTAILS_B__2_OFFSET))(this, A11A054593F27092);
		}

		::System::Void _MDB_Load_MdbCtxCloth_VirtTails_b__3(::System::Int32 A11A054593F27092)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS663_0__MDB_LOAD_MDBCTXCLOTH_VIRTTAILS_B__3_OFFSET))(this, A11A054593F27092);
		}
	};
}
