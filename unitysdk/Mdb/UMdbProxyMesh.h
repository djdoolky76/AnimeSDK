#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbProxyQuad; }
namespace Mdb { class FMdbProxyTria; }
namespace Mdb { class FMdbProxyVertBoneSkin; }
namespace Mdb { class FMdbProxyVertex; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_UMDBPROXYMESH_CLEAR_PROXYMESH_OFFSET UNITYSDK_OFFSET(0x841C2F0)
#define MDB_UMDBPROXYMESH_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x841B7F0)
#define MDB_UMDBPROXYMESH_GETNUMELEMS_OFFSET UNITYSDK_OFFSET(0x841B780)
#define MDB_UMDBPROXYMESH_ISVALID_MDBSIMPROXYMESH_OFFSET UNITYSDK_OFFSET(0x841C270)
#define MDB_UMDBPROXYMESH_ISVALID_MDBSKIN_OFFSET UNITYSDK_OFFSET(0x841BFD0)
#define MDB_UMDBPROXYMESH_IS_SIMPROXYMESH_CLOSE_OFFSET UNITYSDK_OFFSET(0x841B740)
#define MDB_UMDBPROXYMESH_IS_SIMPROXYMESH_EDITABLE_OFFSET UNITYSDK_OFFSET(0x841BF80)
#define MDB_UMDBPROXYMESH_IS_SIMPROXYMESH_OPEN_OFFSET UNITYSDK_OFFSET(0x841B7B0)
#define MDB_UMDBPROXYMESH__CTOR_OFFSET UNITYSDK_OFFSET(0x841C000)

namespace Mdb
{
	inline static constexpr unsigned int UMdbProxyMesh_TypeDefinitionIndex = 46332;

	class UMdbProxyMesh : public ::System::Object
	{
	public:
		::System::String* MdbProxyMeshName; // 0x10
		::System::Collections::Generic::List_1<::Mdb::FMdbProxyVertex*>* MdbVerts; // 0x18
		::System::Collections::Generic::List_1<::Mdb::FMdbProxyQuad*>* MdbQuads; // 0x20
		::System::Collections::Generic::List_1<::Mdb::FMdbProxyTria*>* MdbTrias; // 0x28
		::System::Collections::Generic::List_1<::Mdb::FMdbProxyVertBoneSkin*>* MdbVertBoneSkins; // 0x30
		::System::Int32 MdbNumChains; // 0x38
		::System::Int32 MdbNumCPs; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBPROXYMESH__CTOR_OFFSET))(this);
		}

		::System::Boolean Is_SimProxyMesh_Close()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBPROXYMESH_IS_SIMPROXYMESH_CLOSE_OFFSET))(this);
		}

		::System::Int32 GetNumElems()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBPROXYMESH_GETNUMELEMS_OFFSET))(this);
		}

		::System::Boolean Is_SimProxyMesh_Open()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBPROXYMESH_IS_SIMPROXYMESH_OPEN_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::UMdbProxyMesh* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbProxyMesh*))((::PBYTE)hIl2Cpp + MDB_UMDBPROXYMESH_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean Is_SimProxyMesh_Editable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBPROXYMESH_IS_SIMPROXYMESH_EDITABLE_OFFSET))(this);
		}

		::System::Boolean IsValid_MdbSkin()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBPROXYMESH_ISVALID_MDBSKIN_OFFSET))(this);
		}

		::System::Boolean IsValid_MdbSimProxyMesh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBPROXYMESH_ISVALID_MDBSIMPROXYMESH_OFFSET))(this);
		}

		::System::Void Clear_ProxyMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBPROXYMESH_CLEAR_PROXYMESH_OFFSET))(this);
		}
	};
}
