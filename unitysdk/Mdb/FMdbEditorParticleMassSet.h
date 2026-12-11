#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbEditorParticleMass; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBEDITORPARTICLEMASSSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x846CD10)
#define MDB_FMDBEDITORPARTICLEMASSSET__CTOR_OFFSET UNITYSDK_OFFSET(0x846CC80)

namespace Mdb
{
	inline static constexpr unsigned int FMdbEditorParticleMassSet_TypeDefinitionIndex = 46521;

	class FMdbEditorParticleMassSet : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::FMdbEditorParticleMass*>* MdbMassSet; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORPARTICLEMASSSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbEditorParticleMassSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbEditorParticleMassSet*))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORPARTICLEMASSSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
