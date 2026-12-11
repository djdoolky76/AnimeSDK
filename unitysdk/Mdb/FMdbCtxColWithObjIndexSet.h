#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXCOLWITHOBJINDEXSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x855C580)
#define MDB_FMDBCTXCOLWITHOBJINDEXSET_IS_COLWITH_ALLCOLLIDERS_OFFSET UNITYSDK_OFFSET(0x855C750)
#define MDB_FMDBCTXCOLWITHOBJINDEXSET_SET_COLWITH_ALLCOLLIDERS_OFFSET UNITYSDK_OFFSET(0x855C550)
#define MDB_FMDBCTXCOLWITHOBJINDEXSET_SET_COLWITH_NONECOLLIDERS_OFFSET UNITYSDK_OFFSET(0x855C6D0)
#define MDB_FMDBCTXCOLWITHOBJINDEXSET__CTOR_OFFSET UNITYSDK_OFFSET(0x855C700)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxColWithObjIndexSet_TypeDefinitionIndex = 47171;

	class FMdbCtxColWithObjIndexSet : public ::System::Object
	{
	public:
		::System::Boolean MdbColWith_All; // 0x10
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::Int32>* MdbObjIndices; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHOBJINDEXSET__CTOR_OFFSET))(this);
		}

		::System::Void Set_ColWith_AllColliders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHOBJINDEXSET_SET_COLWITH_ALLCOLLIDERS_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxColWithObjIndexSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxColWithObjIndexSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHOBJINDEXSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Set_ColWith_NoneColliders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHOBJINDEXSET_SET_COLWITH_NONECOLLIDERS_OFFSET))(this);
		}

		::System::Boolean Is_ColWith_AllColliders()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHOBJINDEXSET_IS_COLWITH_ALLCOLLIDERS_OFFSET))(this);
		}
	};
}
