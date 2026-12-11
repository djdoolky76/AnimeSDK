#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class FMdbCtxTopoQuad; }
namespace Mdb { class FMdbCtxTopoTria; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXTOPOMESH_CLEAR_TOPOMESH_OFFSET UNITYSDK_OFFSET(0x84D8B10)
#define MDB_FMDBCTXTOPOMESH_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84D85E0)
#define MDB_FMDBCTXTOPOMESH_GET_NUMELEMS_OFFSET UNITYSDK_OFFSET(0x84D89C0)
#define MDB_FMDBCTXTOPOMESH__CTOR_OFFSET UNITYSDK_OFFSET(0x84D89F0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxTopoMesh_TypeDefinitionIndex = 46769;

	class FMdbCtxTopoMesh : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxTopoQuad*>* MdbTopoQuads; // 0x10
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxTopoTria*>* MdbTopoTrias; // 0x18
		::System::Single MdbAvgElemSize; // 0x20
		::System::Boolean MdbColliderEnabled; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOMESH__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxTopoMesh* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxTopoMesh*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOMESH_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Int32 Get_NumElems()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOMESH_GET_NUMELEMS_OFFSET))(this);
		}

		::System::Void Clear_TopoMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOMESH_CLEAR_TOPOMESH_OFFSET))(this);
		}
	};
}
