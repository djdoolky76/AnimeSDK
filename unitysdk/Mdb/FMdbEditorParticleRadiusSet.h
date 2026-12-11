#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbEditorParticleRadius; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBEDITORPARTICLERADIUSSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83942A0)
#define MDB_FMDBEDITORPARTICLERADIUSSET__CTOR_OFFSET UNITYSDK_OFFSET(0x8394210)

namespace Mdb
{
	inline static constexpr unsigned int FMdbEditorParticleRadiusSet_TypeDefinitionIndex = 45898;

	class FMdbEditorParticleRadiusSet : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::FMdbEditorParticleRadius*>* MdbRadiusSet; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORPARTICLERADIUSSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbEditorParticleRadiusSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbEditorParticleRadiusSet*))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORPARTICLERADIUSSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
