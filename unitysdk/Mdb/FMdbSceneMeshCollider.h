#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseTranSceneCollider.h"
#include "unitysdk/Mdb/MdbVec3.h"

namespace Mdb { class MdbAabb3; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBSCENEMESHCOLLIDER_CLEAR_MESHCOLLIDER_OFFSET UNITYSDK_OFFSET(0x83B7A70)
#define MDB_FMDBSCENEMESHCOLLIDER_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8390C60)
#define MDB_FMDBSCENEMESHCOLLIDER_GET_NUMTRIAS_OFFSET UNITYSDK_OFFSET(0x83B7B40)
#define MDB_FMDBSCENEMESHCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x8390A10)

namespace Mdb
{
	inline static constexpr unsigned int FMdbSceneMeshCollider_TypeDefinitionIndex = 46009;

	class FMdbSceneMeshCollider : public ::Mdb::FMdbBaseTranSceneCollider
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::MdbVec3>* MdbVertices; // 0x60
		::System::Collections::Generic::List_1<::System::Int32>* MdbTriaIndices; // 0x68
		::System::Collections::Generic::List_1<::Mdb::MdbVec3>* MdbTriaCentroids; // 0x70
		::System::Collections::Generic::List_1<::Mdb::MdbVec3>* MdbTriaNormals; // 0x78
		::Mdb::MdbAabb3* MdbMeshAabb; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBSCENEMESHCOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Void Clear_MeshCollider()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBSCENEMESHCOLLIDER_CLEAR_MESHCOLLIDER_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbSceneMeshCollider* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbSceneMeshCollider*))((::PBYTE)hIl2Cpp + MDB_FMDBSCENEMESHCOLLIDER_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Int32 Get_NumTrias()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBSCENEMESHCOLLIDER_GET_NUMTRIAS_OFFSET))(this);
		}
	};
}
