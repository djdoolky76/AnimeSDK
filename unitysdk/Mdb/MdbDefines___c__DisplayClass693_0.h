#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxTopoMesh; }
namespace Mdb { class MdbIoTxt; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS693_0__CTOR_OFFSET UNITYSDK_OFFSET(0x834C4B0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS693_0__MDB_LOAD_MDBCTXCLOTH_TOPOMESH_B__0_OFFSET UNITYSDK_OFFSET(0x835CF30)
#define MDB_MDBDEFINES___C__DISPLAYCLASS693_0__MDB_LOAD_MDBCTXCLOTH_TOPOMESH_B__1_OFFSET UNITYSDK_OFFSET(0x835D3F0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS693_0__MDB_LOAD_MDBCTXCLOTH_TOPOMESH_B__2_OFFSET UNITYSDK_OFFSET(0x835D4D0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass693_0_TypeDefinitionIndex = 45753;

	class MdbDefines___c__DisplayClass693_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* __9__2; // 0x10
		::Mdb::FMdbCtxTopoMesh* CtxTopoMesh; // 0x18
		::Mdb::MdbIoTxt* IoTxt; // 0x20
		::System::Action_1<::System::Int32>* __9__1; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS693_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_TopoMesh_b__0(::System::String* A80272623622FE16)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS693_0__MDB_LOAD_MDBCTXCLOTH_TOPOMESH_B__0_OFFSET))(this, A80272623622FE16);
		}

		::System::Void _MDB_Load_MdbCtxCloth_TopoMesh_b__1(::System::Int32 A1A892EF85D50E8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS693_0__MDB_LOAD_MDBCTXCLOTH_TOPOMESH_B__1_OFFSET))(this, A1A892EF85D50E8E);
		}

		::System::Void _MDB_Load_MdbCtxCloth_TopoMesh_b__2(::System::Int32 A1A892EF85D50E8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS693_0__MDB_LOAD_MDBCTXCLOTH_TOPOMESH_B__2_OFFSET))(this, A1A892EF85D50E8E);
		}
	};
}
