#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxCapsuleCollider; }
namespace Mdb { class FMdbCtxPlaneCollider; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXCOLLIDERSET_CLEAR_COLLIDERS_OFFSET UNITYSDK_OFFSET(0x8541870)
#define MDB_FMDBCTXCOLLIDERSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8529ED0)
#define MDB_FMDBCTXCOLLIDERSET_GET_NUMCOLLIDERS_OFFSET UNITYSDK_OFFSET(0x852B3A0)
#define MDB_FMDBCTXCOLLIDERSET__CTOR_OFFSET UNITYSDK_OFFSET(0x8524A80)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxColliderSet_TypeDefinitionIndex = 47072;

	class FMdbCtxColliderSet : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxCapsuleCollider*>* MdbCapsuleColliders; // 0x10
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxPlaneCollider*>* MdbPlaneColliders; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLLIDERSET__CTOR_OFFSET))(this);
		}

		::System::Void Clear_Colliders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLLIDERSET_CLEAR_COLLIDERS_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxColliderSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxColliderSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLLIDERSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Int32 Get_NumColliders()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLLIDERSET_GET_NUMCOLLIDERS_OFFSET))(this);
		}
	};
}
