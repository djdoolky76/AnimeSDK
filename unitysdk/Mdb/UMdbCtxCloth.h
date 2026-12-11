#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_AccurateSimNormType.h"
#include "unitysdk/Mdb/MdbDefines_MDB_CalcParticleNormType.h"
#include "unitysdk/Mdb/MdbDefines_MDB_CalcTrunkRotType.h"
#include "unitysdk/Mdb/MdbDefines_MDB_ClothLayerType.h"
#include "unitysdk/Mdb/MdbDefines_MDB_ClothType.h"
#include "unitysdk/Mdb/MdbDefines_MDB_FinalizeAnimType.h"
#include "unitysdk/Mdb/MdbDefines_MDB_SolverType.h"
#include "unitysdk/Mdb/MdbDefines_MDB_SupplyAnimType.h"
#include "unitysdk/Mdb/MdbVec3.h"
#include "unitysdk/Mdb/UMdbCtxAsset.h"

namespace Mdb { class FMdbCtxAngleSet; }
namespace Mdb { class FMdbCtxAnimGroupSet; }
namespace Mdb { class FMdbCtxBackStopSet; }
namespace Mdb { class FMdbCtxBendSet; }
namespace Mdb { class FMdbCtxChain; }
namespace Mdb { class FMdbCtxChainSet; }
namespace Mdb { class FMdbCtxClothColFlagSet; }
namespace Mdb { class FMdbCtxClothIntegrateFlagSet; }
namespace Mdb { class FMdbCtxClothSimFlagSet; }
namespace Mdb { class FMdbCtxColWithScene; }
namespace Mdb { class FMdbCtxColWithSim; }
namespace Mdb { class FMdbCtxColliderSet; }
namespace Mdb { class FMdbCtxCstConfig; }
namespace Mdb { class FMdbCtxDyAngleSet; }
namespace Mdb { class FMdbCtxElasticSet; }
namespace Mdb { class FMdbCtxFixSpringSet; }
namespace Mdb { class FMdbCtxHSmoothSet; }
namespace Mdb { class FMdbCtxHSpringSet; }
namespace Mdb { class FMdbCtxMasterBoneSet; }
namespace Mdb { class FMdbCtxModifyRootSet; }
namespace Mdb { class FMdbCtxParticle; }
namespace Mdb { class FMdbCtxParticleSet; }
namespace Mdb { class FMdbCtxPlanarSet; }
namespace Mdb { class FMdbCtxResampleSet; }
namespace Mdb { class FMdbCtxRigidSet; }
namespace Mdb { class FMdbCtxShearSpringSet; }
namespace Mdb { class FMdbCtxSimProxyMesh; }
namespace Mdb { class FMdbCtxSkinCollider; }
namespace Mdb { class FMdbCtxTensionSet; }
namespace Mdb { class FMdbCtxTopoLink; }
namespace Mdb { class FMdbCtxTopoLinkSet; }
namespace Mdb { class FMdbCtxTopoMesh; }
namespace Mdb { class FMdbCtxVSmoothSet; }
namespace Mdb { class FMdbCtxVirtBoneSet; }
namespace Mdb { class FMdbCtxVirtTail; }
namespace Mdb { class FMdbCtxVirtTailSet; }
namespace Mdb { class FMdbCtxVolumeSet; }
namespace Mdb { class FMdbCtxWind; }
namespace Mdb { class FMdbEditorChain; }
namespace Mdb { class FMdbEditorChainNameSet; }
namespace Mdb { class FMdbEditorChannel_SimFixSet; }
namespace Mdb { class FMdbEditorChannel_SimRigidSet; }
namespace Mdb { class FMdbEditorFlipNormSet; }
namespace Mdb { class UMdbCtxStateSet; }
namespace Mdb { class UMdbSkeleton; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_UMDBCTXCLOTH_CLEAR_MDBCTXCLOTH_OFFSET UNITYSDK_OFFSET(0x852B3D0)
#define MDB_UMDBCTXCLOTH_CREATE_DUMMYVIRTTAIL_OFFSET UNITYSDK_OFFSET(0x8500150)
#define MDB_UMDBCTXCLOTH_DEEPCOPY_MDBCTXCLOTH_OFFSET UNITYSDK_OFFSET(0x852B450)
#define MDB_UMDBCTXCLOTH_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8529070)
#define MDB_UMDBCTXCLOTH_EDITORAPPLY_MDBCTXCLOTH_PRESETDATA_OFFSET UNITYSDK_OFFSET(0x8525DA0)
#define MDB_UMDBCTXCLOTH_EDITORBUILD_DCCVIRTTAILS_OFFSET UNITYSDK_OFFSET(0x8525150)
#define MDB_UMDBCTXCLOTH_EDITORCLEAR_MDBCTXCLOTH_PRESETDATA_OFFSET UNITYSDK_OFFSET(0x8527210)
#define MDB_UMDBCTXCLOTH_EDITOREXTEND_DCCVIRTTAILS_OFFSET UNITYSDK_OFFSET(0x852A590)
#define MDB_UMDBCTXCLOTH_EDITORSET_ALLCOLLIDERS_ENABLE_OFFSET UNITYSDK_OFFSET(0x8524C50)
#define MDB_UMDBCTXCLOTH_FIND_DCCVIRTTAIL_BYPARENTNAME_OFFSET UNITYSDK_OFFSET(0x8500980)
#define MDB_UMDBCTXCLOTH_FIND_DCCVIRTTAIL_BYTAILNAME_OFFSET UNITYSDK_OFFSET(0x8514C10)
#define MDB_UMDBCTXCLOTH_FIND_MDBCTXCHAININDEX_BYBONENAME_OFFSET UNITYSDK_OFFSET(0x85289A0)
#define MDB_UMDBCTXCLOTH_FIND_MDBCTXCHAINPTR_BYBONENAME_OFFSET UNITYSDK_OFFSET(0x85109A0)
#define MDB_UMDBCTXCLOTH_FIND_MDBCTXCHAIN_ROOTCHAIN_OFFSET UNITYSDK_OFFSET(0x8528660)
#define MDB_UMDBCTXCLOTH_FIND_MDBPARTICLEINDEX_BYBONENAME_OFFSET UNITYSDK_OFFSET(0x84FD880)
#define MDB_UMDBCTXCLOTH_FIND_MDBROOTCHAINS_OFFSET UNITYSDK_OFFSET(0x850E380)
#define MDB_UMDBCTXCLOTH_FIND_VIRTCHILD_BYVIRTBONE_OFFSET UNITYSDK_OFFSET(0x8528700)
#define MDB_UMDBCTXCLOTH_GET_CTXCHAIN_OFFSET UNITYSDK_OFFSET(0x84FE1F0)
#define MDB_UMDBCTXCLOTH_GET_CTXPARTICLE_OFFSET UNITYSDK_OFFSET(0x84E7F90)
#define MDB_UMDBCTXCLOTH_GET_CTXTOPOLINK_SAFE_OFFSET UNITYSDK_OFFSET(0x84FE280)
#define MDB_UMDBCTXCLOTH_GET_MDBCTXCHAIN_PARTICLEINDEX_OFFSET UNITYSDK_OFFSET(0x85288B0)
#define MDB_UMDBCTXCLOTH_GET_NUMCTXCHAINS_OFFSET UNITYSDK_OFFSET(0x84FD820)
#define MDB_UMDBCTXCLOTH_GET_NUMCTXCOLLIDERS_OFFSET UNITYSDK_OFFSET(0x852B360)
#define MDB_UMDBCTXCLOTH_GET_NUMCTXPARTICLES_OFFSET UNITYSDK_OFFSET(0x8501700)
#define MDB_UMDBCTXCLOTH_GET_PARENTCTXCHAIN_OFFSET UNITYSDK_OFFSET(0x85086D0)
#define MDB_UMDBCTXCLOTH_INIT_MDBCTXCHAIN_VIRTTAIL_OFFSET UNITYSDK_OFFSET(0x8507B30)
#define MDB_UMDBCTXCLOTH_INIT_MDBCTXCLOTH_CHAINDATA_OFFSET UNITYSDK_OFFSET(0x85237A0)
#define MDB_UMDBCTXCLOTH_INIT_MDBCTXPARTICLESET_CUSTOMIZE_OFFSET UNITYSDK_OFFSET(0x852ADC0)
#define MDB_UMDBCTXCLOTH_INIT_MDBCTXRIGID_CUSTOMIZESTIFFNESS_OFFSET UNITYSDK_OFFSET(0x8516A10)
#define MDB_UMDBCTXCLOTH_INIT_MDBCTXVIRTBONESET_RESTRATE_OFFSET UNITYSDK_OFFSET(0x8515EB0)
#define MDB_UMDBCTXCLOTH_ISVALID_MDBCTXCLOTH_OFFSET UNITYSDK_OFFSET(0x8528460)
#define MDB_UMDBCTXCLOTH_IS_ADJUSTANIMPOSE_BYCOL_OFFSET UNITYSDK_OFFSET(0x852AD60)
#define MDB_UMDBCTXCLOTH_IS_ADJUSTANIMPOSE_ROOTPOS_OFFSET UNITYSDK_OFFSET(0x852AD90)
#define MDB_UMDBCTXCLOTH_IS_ADJUSTANIMPOSE_ROOTROT_OFFSET UNITYSDK_OFFSET(0x8528530)
#define MDB_UMDBCTXCLOTH_IS_ANCIENTCHAIN_OFFSET UNITYSDK_OFFSET(0x8528560)
#define MDB_UMDBCTXCLOTH_IS_CALCPARTICLE_AVGNORM_OFFSET UNITYSDK_OFFSET(0x852AD50)
#define MDB_UMDBCTXCLOTH_IS_COLWITHPREVCLOTH_EDGESPHERE_OFFSET UNITYSDK_OFFSET(0x8525570)
#define MDB_UMDBCTXCLOTH_IS_COLWITHPREVCLOTH_MESHSPHERE_OFFSET UNITYSDK_OFFSET(0x85283C0)
#define MDB_UMDBCTXCLOTH_IS_COLWITHSIM_VIRTEDGE_OFFSET UNITYSDK_OFFSET(0x852B330)
#define MDB_UMDBCTXCLOTH_IS_COLWITHSIM_VIRTMESH_OFFSET UNITYSDK_OFFSET(0x852B420)
#define MDB_UMDBCTXCLOTH_IS_MDBCTXCLOTH_CLOSE_OFFSET UNITYSDK_OFFSET(0x850E510)
#define MDB_UMDBCTXCLOTH_IS_MDBCTXCLOTH_ISOLATE_OFFSET UNITYSDK_OFFSET(0x84FE1E0)
#define MDB_UMDBCTXCLOTH_IS_MDBCTXCLOTH_OPEN_OFFSET UNITYSDK_OFFSET(0x8525140)
#define MDB_UMDBCTXCLOTH_IS_NEEDDATA_TOPOLINK_OFFSET UNITYSDK_OFFSET(0x8528410)
#define MDB_UMDBCTXCLOTH_P_INIT_MDBCTXVIRTBONE_RESTRATE_OFFSET UNITYSDK_OFFSET(0x8524E00)
#define MDB_UMDBCTXCLOTH_RESCALE_MDBCTXCLOTH_BYUNIT_OFFSET UNITYSDK_OFFSET(0x8525CF0)
#define MDB_UMDBCTXCLOTH_SET_BLENDRATE_OFFSET UNITYSDK_OFFSET(0x8524DE0)
#define MDB_UMDBCTXCLOTH_SET_CLOTHLAYER_OFFSET UNITYSDK_OFFSET(0x8529050)
#define MDB_UMDBCTXCLOTH_SET_COLSTRENGTH_OFFSET UNITYSDK_OFFSET(0x8525D90)
#define MDB_UMDBCTXCLOTH_SET_MDBCTXCLOTH_AVATARINDEX_OFFSET UNITYSDK_OFFSET(0x8524DF0)
#define MDB_UMDBCTXCLOTH_VALIDATE_MDBCTXCLOTH_CSTTYPES_OFFSET UNITYSDK_OFFSET(0x8525600)
#define MDB_UMDBCTXCLOTH_VALIDATE_MDBCTXCLOTH_DATA_OFFSET UNITYSDK_OFFSET(0x8529060)
#define MDB_UMDBCTXCLOTH_VALIDATE_MDBCTXCLOTH_OFFSET UNITYSDK_OFFSET(0x8514A20)
#define MDB_UMDBCTXCLOTH__CTOR_OFFSET UNITYSDK_OFFSET(0x8523C50)

namespace Mdb
{
	inline static constexpr unsigned int UMdbCtxCloth_TypeDefinitionIndex = 46917;

	class UMdbCtxCloth : public ::Mdb::UMdbCtxAsset
	{
	public:
		::System::Int32 MdbClothId; // 0x20
		::System::Int32 MdbAvatarClothIndex; // 0x24
		::System::String* MdbClothName; // 0x28
		::Mdb::MdbDefines_MDB_ClothLayerType MdbClothLayer; // 0x30
		::Mdb::MdbDefines_MDB_ClothType MdbClothType; // 0x34
		::System::Boolean MdbSlaveCloth; // 0x38
		::System::Byte _padding0[0x7];
		::System::String* MdbDiscreteClothParentBoneName; // 0x40
		::System::Int32 MdbDiscreteClothParentBoneIndex; // 0x48
		::System::Boolean MdbFixRootTran; // 0x4C
		::System::Boolean MdbReInitByAnim; // 0x4D
		::System::Byte _padding1[0x2];
		::Mdb::MdbDefines_MDB_SupplyAnimType MdbSupplyAnimType; // 0x50
		::Mdb::MdbDefines_MDB_FinalizeAnimType MdbFinalizeAnimType; // 0x54
		::Mdb::MdbDefines_MDB_SolverType MdbSolverType; // 0x58
		::System::Int32 MdbNumVSpringIters; // 0x5C
		::System::Single MdbClothBlendRate; // 0x60
		::System::Single MdbGravityRescale; // 0x64
		::Mdb::FMdbCtxWind* MdbClothWind; // 0x68
		::Mdb::FMdbCtxModifyRootSet* MdbModifyRootSet; // 0x70
		::Mdb::FMdbCtxAnimGroupSet* MdbAnimGroupSet_OwnPtr; // 0x78
		::Mdb::FMdbCtxMasterBoneSet* MdbMasterBoneSet_OwnPtr; // 0x80
		::Mdb::FMdbCtxVirtBoneSet* MdbVirtBoneSet_OwnPtr; // 0x88
		::Mdb::FMdbCtxVirtTailSet* MdbVirtTailSet; // 0x90
		::System::Collections::Generic::List_1<::Mdb::FMdbEditorChain*>* MdbEditor_Chains; // 0x98
		::System::Collections::Generic::List_1<::Mdb::FMdbEditorChainNameSet*>* MdbEditor_ChainNameSets; // 0xA0
		::System::Int32 MdbEditor_BuildChainTria; // 0xA8
		::Mdb::MdbVec3 MdbEditor_BoneNorm_BoneSpace; // 0xAC
		::Mdb::FMdbEditorFlipNormSet* MdbEditor_FlipNormSet; // 0xB8
		::Mdb::MdbDefines_MDB_CalcParticleNormType MdbCalcParticleNormType; // 0xC0
		::Mdb::MdbDefines_MDB_AccurateSimNormType MdbAccurateSimNormType; // 0xC4
		::Mdb::MdbDefines_MDB_CalcTrunkRotType MdbCalcTrunkRotType; // 0xC8
		::System::Byte _padding2[0x4];
		::Mdb::FMdbCtxTopoLinkSet* MdbTopoLinkSet; // 0xD0
		::Mdb::FMdbCtxTopoMesh* MdbTopoMesh; // 0xD8
		::System::Single MdbClothColStrength; // 0xE0
		::System::Byte _padding3[0x4];
		::Mdb::FMdbCtxColliderSet* MdbColliderSet; // 0xE8
		::Mdb::FMdbCtxSkinCollider* MdbSkinCollider_OwnPtr; // 0xF0
		::Mdb::FMdbCtxColWithSim* MdbColWithSim; // 0xF8
		::Mdb::FMdbCtxColWithScene* MdbColWithScene; // 0x100
		::Mdb::FMdbCtxParticleSet* MdbParticleSet; // 0x108
		::Mdb::FMdbEditorChannel_SimFixSet* MdbEditor_Channel_SimFixSet; // 0x110
		::Mdb::FMdbEditorChannel_SimRigidSet* MdbEditor_Channel_SimRigidSet; // 0x118
		::Mdb::FMdbCtxChainSet* MdbChainSet; // 0x120
		::Mdb::FMdbCtxElasticSet* MdbElasticSet; // 0x128
		::Mdb::FMdbCtxRigidSet* MdbRigidSet; // 0x130
		::Mdb::FMdbCtxVolumeSet* MdbVolumeSet; // 0x138
		::Mdb::FMdbCtxBackStopSet* MdbBackStopSet; // 0x140
		::Mdb::FMdbCtxAngleSet* MdbAngleSet; // 0x148
		::Mdb::FMdbCtxVSmoothSet* MdbVSmoothSet; // 0x150
		::Mdb::FMdbCtxHSpringSet* MdbHSpringSet; // 0x158
		::Mdb::FMdbCtxShearSpringSet* MdbShearSpringSet; // 0x160
		::Mdb::FMdbCtxBendSet* MdbBendSet; // 0x168
		::Mdb::FMdbCtxHSmoothSet* MdbHSmoothSet; // 0x170
		::Mdb::FMdbCtxResampleSet* MdbResampleSet; // 0x178
		::Mdb::FMdbCtxFixSpringSet* MdbFixSpringSet; // 0x180
		::Mdb::FMdbCtxPlanarSet* MdbPlanarSet; // 0x188
		::Mdb::FMdbCtxDyAngleSet* MdbDyAngleSet; // 0x190
		::Mdb::FMdbCtxTensionSet* MdbTensionSet; // 0x198
		::System::Boolean MdbStretchEnabled; // 0x1A0
		::System::Byte _padding4[0x7];
		::Mdb::FMdbCtxCstConfig* MdbCstConfig; // 0x1A8
		::System::Single MdbTransfer_PosRate_Move; // 0x1B0
		::System::Single MdbTransfer_PosRate_Up; // 0x1B4
		::System::Single MdbTransfer_RotRate; // 0x1B8
		::System::Single MdbEnlarge_MotionRate; // 0x1BC
		::System::Single MdbDragCoefficient; // 0x1C0
		::System::Single MdbLiftCoefficient; // 0x1C4
		::Mdb::FMdbCtxClothSimFlagSet* MdbSimFlagSet; // 0x1C8
		::Mdb::FMdbCtxClothIntegrateFlagSet* MdbIntegrateFlagSet; // 0x1D0
		::Mdb::FMdbCtxClothColFlagSet* MdbColFlagSet; // 0x1D8
		::System::Int32 MdbSharedParent_BoneIndex; // 0x1E0
		::System::Byte _padding5[0x4];
		::Mdb::FMdbCtxSimProxyMesh* MdbSimProxyMesh_OwnPtr; // 0x1E8
		::System::Boolean MdbHasBuildData; // 0x1F0
		::System::Boolean MdbMatchHumanSke; // 0x1F1
		::System::Boolean MdbHasTrunkChains; // 0x1F2
		::System::Byte _padding6[0x5];
		::Mdb::UMdbCtxStateSet* MdbStateSet_ExtPtr; // 0x1F8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH__CTOR_OFFSET))(this);
		}

		::System::Void Init_MdbCtxCloth_ChainData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_INIT_MDBCTXCLOTH_CHAINDATA_OFFSET))(this);
		}

		::System::Void EditorSet_AllColliders_Enable(::System::Boolean A72EB34B933D795A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_EDITORSET_ALLCOLLIDERS_ENABLE_OFFSET))(this, A72EB34B933D795A);
		}

		::System::Boolean Is_MdbCtxCloth_Close()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_IS_MDBCTXCLOTH_CLOSE_OFFSET))(this);
		}

		::System::Void Set_BlendRate(::System::Single FA8FECA3A6B31285)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_SET_BLENDRATE_OFFSET))(this, FA8FECA3A6B31285);
		}

		::System::Void Set_MdbCtxCloth_AvatarIndex(::System::Int32 A41C0F28E6C2E8A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_SET_MDBCTXCLOTH_AVATARINDEX_OFFSET))(this, A41C0F28E6C2E8A4);
		}

		::System::Void p_Init_MdbCtxVirtBone_RestRate(::System::Collections::Generic::List_1<::System::Single>* EAD069E7D01CC74C, ::Mdb::FMdbCtxChain* B2042CCFE774BB0E, ::System::Int32 EA05F79ED16C08B8, ::System::Single ED4EF2897DF1FCB4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Single>*, ::Mdb::FMdbCtxChain*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_P_INIT_MDBCTXVIRTBONE_RESTRATE_OFFSET))(this, EAD069E7D01CC74C, B2042CCFE774BB0E, EA05F79ED16C08B8, ED4EF2897DF1FCB4);
		}

		::System::Void Init_MdbCtxRigid_CustomizeStiffness()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_INIT_MDBCTXRIGID_CUSTOMIZESTIFFNESS_OFFSET))(this);
		}

		::Mdb::FMdbCtxVirtTail* Find_DccVirtTail_ByTailName(::System::String* F381B1047D79C1B1)
		{
			return ((::Mdb::FMdbCtxVirtTail*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_FIND_DCCVIRTTAIL_BYTAILNAME_OFFSET))(this, F381B1047D79C1B1);
		}

		::System::Boolean Is_MdbCtxCloth_Open()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_IS_MDBCTXCLOTH_OPEN_OFFSET))(this);
		}

		::System::Void EditorBuild_DccVirtTails(::Mdb::UMdbSkeleton* A4130F2371322670)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbSkeleton*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_EDITORBUILD_DCCVIRTTAILS_OFFSET))(this, A4130F2371322670);
		}

		::System::Boolean Is_ColWithPrevCloth_EdgeSphere(::Mdb::UMdbCtxCloth* ACD422F5E8A1410C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_IS_COLWITHPREVCLOTH_EDGESPHERE_OFFSET))(this, ACD422F5E8A1410C);
		}

		::System::Void Validate_MdbCtxCloth_CstTypes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_VALIDATE_MDBCTXCLOTH_CSTTYPES_OFFSET))(this);
		}

		::System::Void Rescale_MdbCtxCloth_ByUnit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_RESCALE_MDBCTXCLOTH_BYUNIT_OFFSET))(this);
		}

		::System::Void Set_ColStrength(::System::Single FFE7ADA36A89DB8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_SET_COLSTRENGTH_OFFSET))(this, FFE7ADA36A89DB8E);
		}

		::System::Void EditorApply_MdbCtxCloth_PresetData(::Mdb::UMdbCtxCloth* FBA50F3501BF084E)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_EDITORAPPLY_MDBCTXCLOTH_PRESETDATA_OFFSET))(this, FBA50F3501BF084E);
		}

		::System::Void Init_MdbCtxVirtBoneSet_RestRate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_INIT_MDBCTXVIRTBONESET_RESTRATE_OFFSET))(this);
		}

		::System::Boolean Is_ColWithPrevCloth_MeshSphere(::Mdb::UMdbCtxCloth* ACD422F5E8A1410C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_IS_COLWITHPREVCLOTH_MESHSPHERE_OFFSET))(this, ACD422F5E8A1410C);
		}

		::Mdb::FMdbCtxChain* Get_ParentCtxChain(::Mdb::FMdbCtxChain* B2042CCFE774BB0E)
		{
			return ((::Mdb::FMdbCtxChain*(*)(::PVOID, ::Mdb::FMdbCtxChain*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_GET_PARENTCTXCHAIN_OFFSET))(this, B2042CCFE774BB0E);
		}

		::System::Boolean Is_NeedData_TopoLink()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_IS_NEEDDATA_TOPOLINK_OFFSET))(this);
		}

		::System::Boolean IsValid_MdbCtxCloth()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_ISVALID_MDBCTXCLOTH_OFFSET))(this);
		}

		::Mdb::FMdbCtxChain* Get_CtxChain(::System::Int32 F3E20592625D0B60)
		{
			return ((::Mdb::FMdbCtxChain*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_GET_CTXCHAIN_OFFSET))(this, F3E20592625D0B60);
		}

		::Mdb::FMdbCtxParticle* Get_CtxParticle(::System::Int32 B092431117570B4D)
		{
			return ((::Mdb::FMdbCtxParticle*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_GET_CTXPARTICLE_OFFSET))(this, B092431117570B4D);
		}

		::System::Boolean Is_AdjustAnimPose_RootRot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_IS_ADJUSTANIMPOSE_ROOTROT_OFFSET))(this);
		}

		::System::Boolean Is_AncientChain(::System::Int32 F3E20592625D0B60, ::System::Int32 F69C0C2298DFC91D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_IS_ANCIENTCHAIN_OFFSET))(this, F3E20592625D0B60, F69C0C2298DFC91D);
		}

		::Mdb::FMdbCtxChain* Find_MdbCtxChain_RootChain(::Mdb::FMdbCtxChain* B2042CCFE774BB0E)
		{
			return ((::Mdb::FMdbCtxChain*(*)(::PVOID, ::Mdb::FMdbCtxChain*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_FIND_MDBCTXCHAIN_ROOTCHAIN_OFFSET))(this, B2042CCFE774BB0E);
		}

		::System::Boolean Find_VirtChild_ByVirtBone(::System::Int32 B092431117570B4D, ::System::Int32& F19D993FD983E63F, ::System::Int32& E130A74844F3033D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_FIND_VIRTCHILD_BYVIRTBONE_OFFSET))(this, B092431117570B4D, F19D993FD983E63F, E130A74844F3033D);
		}

		::System::Boolean Find_MdbCtxChainIndex_ByBoneName(::System::String* E98B2DFDFA44034A, ::System::Int32& F3E20592625D0B60, ::System::Int32& FBE0D998951E81A6, ::Mdb::FMdbCtxChain* E4474CBB4BBD2C95)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&, ::System::Int32&, ::Mdb::FMdbCtxChain*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_FIND_MDBCTXCHAININDEX_BYBONENAME_OFFSET))(this, E98B2DFDFA44034A, F3E20592625D0B60, FBE0D998951E81A6, E4474CBB4BBD2C95);
		}

		::System::Boolean Set_ClothLayer(::Mdb::MdbDefines_MDB_ClothLayerType F74AE95255B18197)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::MdbDefines_MDB_ClothLayerType))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_SET_CLOTHLAYER_OFFSET))(this, F74AE95255B18197);
		}

		::System::Void Validate_MdbCtxCloth()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_VALIDATE_MDBCTXCLOTH_OFFSET))(this);
		}

		::System::Void Validate_MdbCtxCloth_Data()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_VALIDATE_MDBCTXCLOTH_DATA_OFFSET))(this);
		}

		::Mdb::FMdbCtxTopoLink* Get_CtxTopoLink_Safe(::System::Int32 B092431117570B4D)
		{
			return ((::Mdb::FMdbCtxTopoLink*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_GET_CTXTOPOLINK_SAFE_OFFSET))(this, B092431117570B4D);
		}

		::Mdb::FMdbCtxChain* Find_MdbCtxChainPtr_ByBoneName(::System::String* E98B2DFDFA44034A, ::Mdb::FMdbCtxChain* E4474CBB4BBD2C95)
		{
			return ((::Mdb::FMdbCtxChain*(*)(::PVOID, ::System::String*, ::Mdb::FMdbCtxChain*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_FIND_MDBCTXCHAINPTR_BYBONENAME_OFFSET))(this, E98B2DFDFA44034A, E4474CBB4BBD2C95);
		}

		::System::Int32 Get_NumCtxChains()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_GET_NUMCTXCHAINS_OFFSET))(this);
		}

		::System::Void EditorClear_MdbCtxCloth_PresetData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_EDITORCLEAR_MDBCTXCLOTH_PRESETDATA_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::UMdbCtxCloth* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void EditorExtend_DccVirtTails(::Mdb::UMdbSkeleton* A4130F2371322670)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbSkeleton*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_EDITOREXTEND_DCCVIRTTAILS_OFFSET))(this, A4130F2371322670);
		}

		::System::Boolean Is_CalcParticle_AvgNorm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_IS_CALCPARTICLE_AVGNORM_OFFSET))(this);
		}

		::System::Int32 Find_MdbParticleIndex_ByBoneName(::System::String* F5F0A1FAEC409064, ::System::Boolean F96AD8F183EE7346)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_FIND_MDBPARTICLEINDEX_BYBONENAME_OFFSET))(this, F5F0A1FAEC409064, F96AD8F183EE7346);
		}

		::System::Boolean Is_AdjustAnimPose_ByCol()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_IS_ADJUSTANIMPOSE_BYCOL_OFFSET))(this);
		}

		::System::Boolean Is_AdjustAnimPose_RootPos()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_IS_ADJUSTANIMPOSE_ROOTPOS_OFFSET))(this);
		}

		::System::Void Init_MdbCtxChain_VirtTail(::Mdb::UMdbSkeleton* A4130F2371322670, ::System::Boolean EC4D373DC06C3D87)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbSkeleton*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_INIT_MDBCTXCHAIN_VIRTTAIL_OFFSET))(this, A4130F2371322670, EC4D373DC06C3D87);
		}

		::System::Void Init_MdbCtxParticleSet_Customize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_INIT_MDBCTXPARTICLESET_CUSTOMIZE_OFFSET))(this);
		}

		::System::Int32 Get_MdbCtxChain_ParticleIndex(::System::Int32 F3E20592625D0B60, ::System::Int32 FBE0D998951E81A6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_GET_MDBCTXCHAIN_PARTICLEINDEX_OFFSET))(this, F3E20592625D0B60, FBE0D998951E81A6);
		}

		::System::Void Find_MdbRootChains(::System::Collections::Generic::List_1<::Mdb::FMdbCtxChain*>* ECD2A637C8BC81B4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Mdb::FMdbCtxChain*>*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_FIND_MDBROOTCHAINS_OFFSET))(this, ECD2A637C8BC81B4);
		}

		::System::Boolean Is_ColWithSim_VirtEdge()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_IS_COLWITHSIM_VIRTEDGE_OFFSET))(this);
		}

		::System::Boolean Is_MdbCtxCloth_Isolate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_IS_MDBCTXCLOTH_ISOLATE_OFFSET))(this);
		}

		::System::Int32 Get_NumCtxColliders()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_GET_NUMCTXCOLLIDERS_OFFSET))(this);
		}

		::Mdb::FMdbCtxVirtTail* Find_DccVirtTail_ByParentName(::System::String* FC125B0D4384A6A6)
		{
			return ((::Mdb::FMdbCtxVirtTail*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_FIND_DCCVIRTTAIL_BYPARENTNAME_OFFSET))(this, FC125B0D4384A6A6);
		}

		::System::Void Clear_MdbCtxCloth()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_CLEAR_MDBCTXCLOTH_OFFSET))(this);
		}

		::System::Int32 Get_NumCtxParticles()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_GET_NUMCTXPARTICLES_OFFSET))(this);
		}

		::System::Boolean Is_ColWithSim_VirtMesh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_IS_COLWITHSIM_VIRTMESH_OFFSET))(this);
		}

		::System::Void DeepCopy_MdbCtxCloth(::Mdb::UMdbCtxCloth* E281D16E2C553715)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_DEEPCOPY_MDBCTXCLOTH_OFFSET))(this, E281D16E2C553715);
		}

		::Mdb::FMdbCtxVirtTail* Create_DummyVirtTail(::Mdb::UMdbSkeleton* A4130F2371322670, ::System::Int32 BD15183C474E9BD3, ::Mdb::FMdbCtxParticle* B25414269D3ECC36)
		{
			return ((::Mdb::FMdbCtxVirtTail*(*)(::PVOID, ::Mdb::UMdbSkeleton*, ::System::Int32, ::Mdb::FMdbCtxParticle*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCLOTH_CREATE_DUMMYVIRTTAIL_OFFSET))(this, A4130F2371322670, BD15183C474E9BD3, B25414269D3ECC36);
		}
	};
}
