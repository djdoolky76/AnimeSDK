#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxRigidSet; }
namespace Mdb { class MdbIoTxt; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS704_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8348A50)
#define MDB_MDBDEFINES___C__DISPLAYCLASS704_0__MDB_LOAD_MDBCTXCLOTH_RIGIDS_B__0_OFFSET UNITYSDK_OFFSET(0x835F410)
#define MDB_MDBDEFINES___C__DISPLAYCLASS704_0__MDB_LOAD_MDBCTXCLOTH_RIGIDS_B__2_OFFSET UNITYSDK_OFFSET(0x835F8D0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass704_0_TypeDefinitionIndex = 45761;

	class MdbDefines___c__DisplayClass704_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* __9__2; // 0x10
		::Mdb::FMdbCtxRigidSet* CtxCstSet; // 0x18
		::Mdb::MdbIoTxt* IoTxt; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS704_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_Rigids_b__0(::System::String* FC223B15615B4328)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS704_0__MDB_LOAD_MDBCTXCLOTH_RIGIDS_B__0_OFFSET))(this, FC223B15615B4328);
		}

		::System::Void _MDB_Load_MdbCtxCloth_Rigids_b__2(::System::Int32 E941E4A5380C2C0D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS704_0__MDB_LOAD_MDBCTXCLOTH_RIGIDS_B__2_OFFSET))(this, E941E4A5380C2C0D);
		}
	};
}
