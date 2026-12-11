#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_SupplyAnimType.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxAnimGroupState; }
namespace Mdb { class FMdbCtxCapsuleColliderState; }
namespace Mdb { class FMdbCtxColWithObjState; }
namespace Mdb { class FMdbCtxCstSetState; }
namespace Mdb { class FMdbCtxMasterBoneState; }
namespace Mdb { class FMdbCtxParticleSetState; }
namespace Mdb { class FMdbCtxPlaneColliderState; }
namespace Mdb { class FMdbCtxSkinColState; }
namespace Mdb { class FMdbCtxTransiteState; }
namespace Mdb { class FMdbCtxWindState; }
namespace Mdb { class UMdbCtxCloth; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXSTATE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x849FF60)
#define MDB_FMDBCTXSTATE_INIT_MDBCTXPARTICLESETSTATE_CUSTOMIZE_OFFSET UNITYSDK_OFFSET(0x84E19A0)
#define MDB_FMDBCTXSTATE_INIT_STATEDEFAULT_BYCTXCLOTH_OFFSET UNITYSDK_OFFSET(0x84DFF60)
#define MDB_FMDBCTXSTATE_INIT_STATEPARAM_BYANIM_OFFSET UNITYSDK_OFFSET(0x84E1A90)
#define MDB_FMDBCTXSTATE_INIT_STATEPARAM_BYCTXCLOTH_OFFSET UNITYSDK_OFFSET(0x84E01C0)
#define MDB_FMDBCTXSTATE_ISCHANGED_CTXCAPSULECOLLIDERSTATES_OFFSET UNITYSDK_OFFSET(0x84E15B0)
#define MDB_FMDBCTXSTATE_ISCHANGED_CTXMODIFYROOTSET_OFFSET UNITYSDK_OFFSET(0x84E1480)
#define MDB_FMDBCTXSTATE_ISCHANGED_CTXPLANECOLLIDERSTATES_OFFSET UNITYSDK_OFFSET(0x84DFBB0)
#define MDB_FMDBCTXSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x849F7F0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxState_TypeDefinitionIndex = 46785;

	class FMdbCtxState : public ::System::Object
	{
	public:
		::System::String* MdbStateName; // 0x10
		::System::Single MdbTransiteStateSeconds; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxTransiteState*>* MdbTransiteStates; // 0x20
		::System::String* MdbCacheAnimPoseName; // 0x28
		::System::Single MdbExtendRootRate; // 0x30
		::System::Single MdbRotRootByDegree; // 0x34
		::System::Single MdbRotRootByGravity; // 0x38
		::System::Single MdbModifyByBaseBone_Pos; // 0x3C
		::System::Single MdbModifyByBaseBone_Rot; // 0x40
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxAnimGroupState*>* MdbAnimGroupStates; // 0x48
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxMasterBoneState*>* MdbMasterBoneStates; // 0x50
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxCapsuleColliderState*>* MdbCapsuleColliderStates; // 0x58
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxPlaneColliderState*>* MdbPlaneColliderStates; // 0x60
		::Mdb::FMdbCtxSkinColState* MdbSkinColState; // 0x68
		::Mdb::FMdbCtxColWithObjState* MdbColWithObjState; // 0x70
		::Mdb::MdbDefines_MDB_SupplyAnimType MdbSupplyAnimType; // 0x78
		::System::Single MdbClothBlendRate; // 0x7C
		::System::Single MdbClothColStrength; // 0x80
		::System::Single MdbGravityRescale; // 0x84
		::Mdb::FMdbCtxWindState* MdbWindState; // 0x88
		::System::Single MdbTransfer_PosRate_Move; // 0x90
		::System::Single MdbTransfer_PosRate_Up; // 0x94
		::System::Single MdbTransfer_RotRate; // 0x98
		::System::Single MdbEnlarge_MotionRate; // 0x9C
		::System::Single MdbDragCoefficient; // 0xA0
		::System::Single MdbLiftCoefficient; // 0xA4
		::Mdb::FMdbCtxParticleSetState* MdbParticleSetState; // 0xA8
		::Mdb::FMdbCtxCstSetState* MdbElasticSetState; // 0xB0
		::Mdb::FMdbCtxCstSetState* MdbRigidSetState; // 0xB8
		::Mdb::FMdbCtxCstSetState* MdbVolumeSetState; // 0xC0
		::Mdb::FMdbCtxCstSetState* MdbBackStopSetState; // 0xC8
		::Mdb::FMdbCtxCstSetState* MdbAngleSetState; // 0xD0
		::Mdb::FMdbCtxCstSetState* MdbVSmoothSetState; // 0xD8
		::Mdb::FMdbCtxCstSetState* MdbTensionSetState; // 0xE0
		::Mdb::FMdbCtxCstSetState* MdbHSmoothSetState; // 0xE8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSTATE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsChanged_CtxPlaneColliderStates()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSTATE_ISCHANGED_CTXPLANECOLLIDERSTATES_OFFSET))(this);
		}

		::System::Void Init_StateDefault_ByCtxCloth(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSTATE_INIT_STATEDEFAULT_BYCTXCLOTH_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void Init_StateParam_ByCtxCloth(::Mdb::UMdbCtxCloth* E6D79635AF2170A3, ::System::String* A3331DE305D3ECF9)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSTATE_INIT_STATEPARAM_BYCTXCLOTH_OFFSET))(this, E6D79635AF2170A3, A3331DE305D3ECF9);
		}

		::System::Boolean IsChanged_CtxModifyRootSet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSTATE_ISCHANGED_CTXMODIFYROOTSET_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxState* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxState*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSTATE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsChanged_CtxCapsuleColliderStates()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSTATE_ISCHANGED_CTXCAPSULECOLLIDERSTATES_OFFSET))(this);
		}

		::System::Void Init_MdbCtxParticleSetState_Customize(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSTATE_INIT_MDBCTXPARTICLESETSTATE_CUSTOMIZE_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void Init_StateParam_ByAnim(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSTATE_INIT_STATEPARAM_BYANIM_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
