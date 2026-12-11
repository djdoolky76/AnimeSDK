#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class FMdbEditorParticleMassSet; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXPARTICLESETSTATE_CLEAR_CTXPARTICLESETSTATE_DAMPING_OFFSET UNITYSDK_OFFSET(0x82F32C0)
#define MDB_FMDBCTXPARTICLESETSTATE_CLEAR_CTXPARTICLESETSTATE_INERTRATE_OFFSET UNITYSDK_OFFSET(0x82F3AF0)
#define MDB_FMDBCTXPARTICLESETSTATE_CLEAR_CTXPARTICLESETSTATE_MASS_OFFSET UNITYSDK_OFFSET(0x82F3330)
#define MDB_FMDBCTXPARTICLESETSTATE_CLEAR_CTXPARTICLESETSTATE_VIRTWIDTH_OFFSET UNITYSDK_OFFSET(0x82F3D90)
#define MDB_FMDBCTXPARTICLESETSTATE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x82F33E0)
#define MDB_FMDBCTXPARTICLESETSTATE_ISCHANGED_CTXPARTICLESETSTATE_OFFSET UNITYSDK_OFFSET(0x82F3E00)
#define MDB_FMDBCTXPARTICLESETSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x82F3B60)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxParticleSetState_TypeDefinitionIndex = 45629;

	class FMdbCtxParticleSetState : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Mass; // 0x10
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Damping; // 0x18
		::Mdb::FMdbCtxFloatCurve* MdbEditor_InertRate; // 0x20
		::Mdb::FMdbCtxFloatCurve* MdbEditor_VirtWidth; // 0x28
		::Mdb::FMdbEditorParticleMassSet* MdbEditor_MassSet_Customize; // 0x30
		::System::Collections::Generic::List_1<::System::Single>* MdbCtxMassSet; // 0x38
		::System::Collections::Generic::List_1<::System::Single>* MdbCtxDampingSet; // 0x40
		::System::Collections::Generic::List_1<::System::Single>* MdbCtxInertRateSet; // 0x48
		::System::Collections::Generic::List_1<::System::Single>* MdbCtxVirtWidthSet; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLESETSTATE__CTOR_OFFSET))(this);
		}

		::System::Void Clear_CtxParticleSetState_Damping()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLESETSTATE_CLEAR_CTXPARTICLESETSTATE_DAMPING_OFFSET))(this);
		}

		::System::Void Clear_CtxParticleSetState_Mass()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLESETSTATE_CLEAR_CTXPARTICLESETSTATE_MASS_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxParticleSetState* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxParticleSetState*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLESETSTATE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Clear_CtxParticleSetState_InertRate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLESETSTATE_CLEAR_CTXPARTICLESETSTATE_INERTRATE_OFFSET))(this);
		}

		::System::Void Clear_CtxParticleSetState_VirtWidth()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLESETSTATE_CLEAR_CTXPARTICLESETSTATE_VIRTWIDTH_OFFSET))(this);
		}

		::System::Boolean IsChanged_CtxParticleSetState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLESETSTATE_ISCHANGED_CTXPARTICLESETSTATE_OFFSET))(this);
		}
	};
}
