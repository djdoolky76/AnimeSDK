#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class FMdbCtxProxyVert; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXSIMPROXYMESH_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8558010)
#define MDB_FMDBCTXSIMPROXYMESH_ISVALID_MDBSIMPROXYMESH_OFFSET UNITYSDK_OFFSET(0x8558220)
#define MDB_FMDBCTXSIMPROXYMESH__CTOR_OFFSET UNITYSDK_OFFSET(0x8558240)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxSimProxyMesh_TypeDefinitionIndex = 47133;

	class FMdbCtxSimProxyMesh : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxProxyVert*>* MdbProxyVerts; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSIMPROXYMESH__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxSimProxyMesh* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxSimProxyMesh*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSIMPROXYMESH_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsValid_MdbSimProxyMesh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSIMPROXYMESH_ISVALID_MDBSIMPROXYMESH_OFFSET))(this);
		}
	};
}
