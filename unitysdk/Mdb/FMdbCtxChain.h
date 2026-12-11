#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"
#include "unitysdk/Mdb/MdbVec3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXCHAIN_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x85571D0)
#define MDB_FMDBCTXCHAIN_GET_ROOTPARTICLEINDEX_OFFSET UNITYSDK_OFFSET(0x8557350)
#define MDB_FMDBCTXCHAIN_GET_SECONDPARTICLEINDEX_OFFSET UNITYSDK_OFFSET(0x8557180)
#define MDB_FMDBCTXCHAIN_GET_TAILPARTICLEINDEX_OFFSET UNITYSDK_OFFSET(0x8557080)
#define MDB_FMDBCTXCHAIN_IS_ROOTCHAIN_OFFSET UNITYSDK_OFFSET(0x85573A0)
#define MDB_FMDBCTXCHAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x85570D0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxChain_TypeDefinitionIndex = 47125;

	class FMdbCtxChain : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* MdbParticles; // 0x10
		::System::Single MdbSharedParentDist; // 0x18
		::System::Int32 MdbParentChainIndex; // 0x1C
		::System::Int32 MdbEditor_RootIndexOffset; // 0x20
		::System::Int32 MdbVirtTailIndex; // 0x24
		::Mdb::MdbVec3 MdbSlaveRefPoseBoneDir_BoneSpace; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCHAIN__CTOR_OFFSET))(this);
		}

		::System::Int32 Get_TailParticleIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCHAIN_GET_TAILPARTICLEINDEX_OFFSET))(this);
		}

		::System::Int32 Get_SecondParticleIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCHAIN_GET_SECONDPARTICLEINDEX_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxChain* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxChain*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCHAIN_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Int32 Get_RootParticleIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCHAIN_GET_ROOTPARTICLEINDEX_OFFSET))(this);
		}

		::System::Boolean Is_RootChain()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCHAIN_IS_ROOTCHAIN_OFFSET))(this);
		}
	};
}
