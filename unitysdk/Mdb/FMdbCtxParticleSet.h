#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class FMdbCtxParticle; }
namespace Mdb { class FMdbEditorParticleMassSet; }
namespace Mdb { class FMdbEditorParticleRadiusSet; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXPARTICLESET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84D1120)
#define MDB_FMDBCTXPARTICLESET__CTOR_OFFSET UNITYSDK_OFFSET(0x84D0E60)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxParticleSet_TypeDefinitionIndex = 46744;

	class FMdbCtxParticleSet : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Radius; // 0x10
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Mass; // 0x18
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Friction; // 0x20
		::Mdb::FMdbCtxFloatCurve* MdbEditor_DropRate; // 0x28
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Damping; // 0x30
		::Mdb::FMdbCtxFloatCurve* MdbEditor_InertRate; // 0x38
		::Mdb::FMdbCtxFloatCurve* MdbEditor_CompressRate; // 0x40
		::Mdb::FMdbCtxFloatCurve* MdbEditor_VirtWidth; // 0x48
		::Mdb::FMdbEditorParticleRadiusSet* MdbEditor_RadiusSet_Customize; // 0x50
		::Mdb::FMdbEditorParticleMassSet* MdbEditor_MassSet_Customize; // 0x58
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxParticle*>* MdbParticles; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLESET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxParticleSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxParticleSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLESET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
