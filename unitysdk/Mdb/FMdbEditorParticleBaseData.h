#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class UMdbCtxCloth; }
namespace System { class String; }

#define MDB_FMDBEDITORPARTICLEBASEDATA_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8547320)
#define MDB_FMDBEDITORPARTICLEBASEDATA_INIT_EDITORPARTICLEDATA_OFFSET UNITYSDK_OFFSET(0x852AF60)
#define MDB_FMDBEDITORPARTICLEBASEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8547310)

namespace Mdb
{
	inline static constexpr unsigned int FMdbEditorParticleBaseData_TypeDefinitionIndex = 47098;

	class FMdbEditorParticleBaseData : public ::System::Object
	{
	public:
		::System::String* MdbBoneName; // 0x10
		::System::Int32 MdbDataParticleIndex; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORPARTICLEBASEDATA__CTOR_OFFSET))(this);
		}

		::System::Void Init_EditorParticleData(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORPARTICLEBASEDATA_INIT_EDITORPARTICLEDATA_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void DeepCopy(::Mdb::FMdbEditorParticleBaseData* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbEditorParticleBaseData*))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORPARTICLEBASEDATA_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
