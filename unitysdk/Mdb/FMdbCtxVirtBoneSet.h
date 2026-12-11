#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxVirtBone; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXVIRTBONESET_CLEAR_VIRTBONESET_OFFSET UNITYSDK_OFFSET(0x83ADCA0)
#define MDB_FMDBCTXVIRTBONESET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83ADD00)
#define MDB_FMDBCTXVIRTBONESET__CTOR_OFFSET UNITYSDK_OFFSET(0x83ADB90)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxVirtBoneSet_TypeDefinitionIndex = 45965;

	class FMdbCtxVirtBoneSet : public ::System::Object
	{
	public:
		::System::Int32 MdbNumVirtBoneCstIters; // 0x10
		::System::Single MdbStretchStiffness; // 0x14
		::System::Single MdbVSmoothStiffness; // 0x18
		::System::Single MdbResampleStiffness; // 0x1C
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxVirtBone*>* MdbVirtBones; // 0x20
		::System::Collections::Generic::List_1<::System::Single>* MdbParticleRefRates; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVIRTBONESET__CTOR_OFFSET))(this);
		}

		::System::Void Clear_VirtBoneSet()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVIRTBONESET_CLEAR_VIRTBONESET_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxVirtBoneSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxVirtBoneSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVIRTBONESET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
