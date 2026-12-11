#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_Axis.h"
#include "unitysdk/Mdb/MdbDefines_MDB_AxisSystem.h"
#include "unitysdk/Mdb/MdbDefines_MDB_SkeBoneType.h"
#include "unitysdk/Mdb/MdbTransform.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbBone; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_UMDBSKELETON_CACHE_ANIMPOSE_BYWORLDSPACE_OFFSET UNITYSDK_OFFSET(0x84369E0)
#define MDB_UMDBSKELETON_CALCBONELEVEL_OFFSET UNITYSDK_OFFSET(0x8433BB0)
#define MDB_UMDBSKELETON_CALC_ANIMPOSE_BONESPACE_OFFSET UNITYSDK_OFFSET(0x8432CE0)
#define MDB_UMDBSKELETON_CALC_ANIMPOSE_WORLDSPACE_OFFSET UNITYSDK_OFFSET(0x8433650)
#define MDB_UMDBSKELETON_CALC_REFPOSE_BONESPACE_OFFSET UNITYSDK_OFFSET(0x8434260)
#define MDB_UMDBSKELETON_CALC_REFPOSE_COMPSPACE_OFFSET UNITYSDK_OFFSET(0x8437440)
#define MDB_UMDBSKELETON_CALC_TRAN_BONESPACE_OFFSET UNITYSDK_OFFSET(0x8432E40)
#define MDB_UMDBSKELETON_CALC_TRAN_COMPSPACE_OFFSET UNITYSDK_OFFSET(0x8433800)
#define MDB_UMDBSKELETON_COPYTO_ANIMPOSE_BONESPACE_OFFSET UNITYSDK_OFFSET(0x84329E0)
#define MDB_UMDBSKELETON_COPYTO_ANIMPOSE_WORLDSPACE_OFFSET UNITYSDK_OFFSET(0x8436FF0)
#define MDB_UMDBSKELETON_COPYTO_CACHEPOSE_BONESPACE_OFFSET UNITYSDK_OFFSET(0x8433FD0)
#define MDB_UMDBSKELETON_COPYTO_REFPOSE_BONESPACE_OFFSET UNITYSDK_OFFSET(0x8436B30)
#define MDB_UMDBSKELETON_COPYTO_REFPOSE_COMPSPACE_OFFSET UNITYSDK_OFFSET(0x8434BA0)
#define MDB_UMDBSKELETON_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8435950)
#define MDB_UMDBSKELETON_FINDBONEINDEX_OFFSET UNITYSDK_OFFSET(0x8435310)
#define MDB_UMDBSKELETON_FIND_SHAREDPARENT_OFFSET UNITYSDK_OFFSET(0x84355B0)
#define MDB_UMDBSKELETON_GETANIMPOSE_BONESPACE_OFFSET UNITYSDK_OFFSET(0x84351A0)
#define MDB_UMDBSKELETON_GETANIMPOSE_SKINBINDING_1_OFFSET UNITYSDK_OFFSET(0x8437720)
#define MDB_UMDBSKELETON_GETANIMPOSE_SKINBINDING_OFFSET UNITYSDK_OFFSET(0x84354D0)
#define MDB_UMDBSKELETON_GETANIMPOSE_WORLDSPACE_OFFSET UNITYSDK_OFFSET(0x8437310)
#define MDB_UMDBSKELETON_GETANIMROOTTRAN_WORLDSPACE_OFFSET UNITYSDK_OFFSET(0x8435140)
#define MDB_UMDBSKELETON_GETANIMTRAN_BONESPACE_OFFSET UNITYSDK_OFFSET(0x8434410)
#define MDB_UMDBSKELETON_GETANIMTRAN_WORLDSPACE_OFFSET UNITYSDK_OFFSET(0x8436E40)
#define MDB_UMDBSKELETON_GETAXISSYSTEM_OFFSET UNITYSDK_OFFSET(0x84369D0)
#define MDB_UMDBSKELETON_GETBONENAME_OFFSET UNITYSDK_OFFSET(0x8433A20)
#define MDB_UMDBSKELETON_GETCACHEPOSE_BONESPACE_OFFSET UNITYSDK_OFFSET(0x8434B90)
#define MDB_UMDBSKELETON_GETCACHETRAN_BONESPACE_OFFSET UNITYSDK_OFFSET(0x8436D40)
#define MDB_UMDBSKELETON_GETINVREFPOSE_COMPSPACE_OFFSET UNITYSDK_OFFSET(0x8436E30)
#define MDB_UMDBSKELETON_GETINVREFTRAN_COMPSPACE_OFFSET UNITYSDK_OFFSET(0x8435540)
#define MDB_UMDBSKELETON_GETNUMBONES_OFFSET UNITYSDK_OFFSET(0x8433DD0)
#define MDB_UMDBSKELETON_GETPARENTINDEX_OFFSET UNITYSDK_OFFSET(0x8433CB0)
#define MDB_UMDBSKELETON_GETREFPOSE_BONESPACE_OFFSET UNITYSDK_OFFSET(0x8436FE0)
#define MDB_UMDBSKELETON_GETREFPOSE_COMPSPACE_OFFSET UNITYSDK_OFFSET(0x8436D30)
#define MDB_UMDBSKELETON_GETREFTRAN_BONESPACE_OFFSET UNITYSDK_OFFSET(0x84358E0)
#define MDB_UMDBSKELETON_GETREFTRAN_COMPSPACE_OFFSET UNITYSDK_OFFSET(0x8433AB0)
#define MDB_UMDBSKELETON_GETSKENAME_OFFSET UNITYSDK_OFFSET(0x8437730)
#define MDB_UMDBSKELETON_GET_BONEALLCHILDREN_OFFSET UNITYSDK_OFFSET(0x8436EB0)
#define MDB_UMDBSKELETON_GET_BONEFIRSTCHILD_OFFSET UNITYSDK_OFFSET(0x8436910)
#define MDB_UMDBSKELETON_GET_INVPARENTTRAN_COMPSPACE_OFFSET UNITYSDK_OFFSET(0x8434E40)
#define MDB_UMDBSKELETON_GET_PARENTTRAN_COMPSPACE_OFFSET UNITYSDK_OFFSET(0x84351B0)
#define MDB_UMDBSKELETON_GET_SKEBONETYPE_OFFSET UNITYSDK_OFFSET(0x8436DB0)
#define MDB_UMDBSKELETON_HAS_CACHEPOSE_BONESPACE_OFFSET UNITYSDK_OFFSET(0x84354A0)
#define MDB_UMDBSKELETON_INITANDGET_CACHEPOSE_BONESPACE_OFFSET UNITYSDK_OFFSET(0x8433DF0)
#define MDB_UMDBSKELETON_INIT_SKEBONETYPES_OFFSET UNITYSDK_OFFSET(0x84335D0)
#define MDB_UMDBSKELETON_ISBONEANCIENTPARENT_OFFSET UNITYSDK_OFFSET(0x84375F0)
#define MDB_UMDBSKELETON_ISBONEPARENT_OFFSET UNITYSDK_OFFSET(0x84341D0)
#define MDB_UMDBSKELETON_IS_SKEBONE_CLOTH_SIM_FIX_OFFSET UNITYSDK_OFFSET(0x8433B30)
#define MDB_UMDBSKELETON_IS_SKEBONE_CLOTH_SIM_FIX_TRUNK_OFFSET UNITYSDK_OFFSET(0x8434DC0)
#define MDB_UMDBSKELETON_IS_SKEBONE_CLOTH_SIM_TRUNK_OFFSET UNITYSDK_OFFSET(0x8433D40)
#define MDB_UMDBSKELETON_IS_SKEBONE_INUSE_OFFSET UNITYSDK_OFFSET(0x84350C0)
#define MDB_UMDBSKELETON_IS_SKEBONE_NEEDSYNC_OFFSET UNITYSDK_OFFSET(0x8437290)
#define MDB_UMDBSKELETON_SETAXISSYSTEM_OFFSET UNITYSDK_OFFSET(0x8433B20)
#define MDB_UMDBSKELETON_SETSKEUPANDFORWARDAXIS_OFFSET UNITYSDK_OFFSET(0x8434DA0)
#define MDB_UMDBSKELETON_SET_REFPOSE_BYANIMPOSE_OFFSET UNITYSDK_OFFSET(0x8434480)
#define MDB_UMDBSKELETON_TRYCLEAR_SKEBONETYPES_OFFSET UNITYSDK_OFFSET(0x8432BE0)
#define MDB_UMDBSKELETON_TRYSET_SKEBONEANDANCIENT_HUMANFIX_OFFSET UNITYSDK_OFFSET(0x8437320)
#define MDB_UMDBSKELETON_TRYSET_SKEBONETYPE_OFFSET UNITYSDK_OFFSET(0x84371F0)
#define MDB_UMDBSKELETON__CTOR_OFFSET UNITYSDK_OFFSET(0x8433170)

namespace Mdb
{
	inline static constexpr unsigned int UMdbSkeleton_TypeDefinitionIndex = 46383;

	class UMdbSkeleton : public ::System::Object
	{
	public:
		::System::String* MdbSkeName; // 0x10
		::Mdb::MdbDefines_MDB_AxisSystem MdbAxisSystem; // 0x18
		::Mdb::MdbDefines_MDB_Axis MdbUpAxis; // 0x1C
		::Mdb::MdbDefines_MDB_Axis MdbForwardAxis; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::Mdb::FMdbBone*>* MdbBones; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* MdbSkeBoneTypes; // 0x30
		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* MdbRefPose_BoneSpace; // 0x38
		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* MdbRefPose_CompSpace; // 0x40
		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* MdbAnimPose_WorldSpace; // 0x48
		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* MdbAnimPose_BoneSpace; // 0x50
		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* MdbCachePose_BoneSpace; // 0x58
		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* MdbInvRefPose_CompSpace; // 0x60
		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* MdbAnimPose_SkinBinding; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON__CTOR_OFFSET))(this);
		}

		::System::Void CopyTo_AnimPose_BoneSpace(::System::Collections::Generic::List_1<::Mdb::MdbTransform>* BAB09BFA6D77C085)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Mdb::MdbTransform>*))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_COPYTO_ANIMPOSE_BONESPACE_OFFSET))(this, BAB09BFA6D77C085);
		}

		::System::Void TryClear_SkeBoneTypes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_TRYCLEAR_SKEBONETYPES_OFFSET))(this);
		}

		::System::Boolean Calc_AnimPose_BoneSpace(::System::Collections::Generic::List_1<::Mdb::MdbTransform>* BA38E9E7F0A8C842)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::Mdb::MdbTransform>*))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_CALC_ANIMPOSE_BONESPACE_OFFSET))(this, BA38E9E7F0A8C842);
		}

		::System::Void Init_SkeBoneTypes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_INIT_SKEBONETYPES_OFFSET))(this);
		}

		::System::Boolean Calc_AnimPose_WorldSpace(::System::Collections::Generic::List_1<::Mdb::MdbTransform>* B39990B5D77AC36C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::Mdb::MdbTransform>*))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_CALC_ANIMPOSE_WORLDSPACE_OFFSET))(this, B39990B5D77AC36C);
		}

		::System::String* GetBoneName(::System::Int32 B73E20D266C5854A)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETBONENAME_OFFSET))(this, B73E20D266C5854A);
		}

		::Mdb::MdbTransform GetRefTran_CompSpace(::System::Int32 B73E20D266C5854A)
		{
			return ((::Mdb::MdbTransform(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETREFTRAN_COMPSPACE_OFFSET))(this, B73E20D266C5854A);
		}

		::System::Void SetAxisSystem(::Mdb::MdbDefines_MDB_AxisSystem BCA2178628EB2830)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbDefines_MDB_AxisSystem))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_SETAXISSYSTEM_OFFSET))(this, BCA2178628EB2830);
		}

		::System::Boolean Is_SkeBone_Cloth_Sim_Fix(::System::Int32 B73E20D266C5854A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_IS_SKEBONE_CLOTH_SIM_FIX_OFFSET))(this, B73E20D266C5854A);
		}

		::System::Int32 CalcBoneLevel(::System::Int32 B73E20D266C5854A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_CALCBONELEVEL_OFFSET))(this, B73E20D266C5854A);
		}

		::System::Boolean Is_SkeBone_Cloth_Sim_Trunk(::System::Int32 B73E20D266C5854A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_IS_SKEBONE_CLOTH_SIM_TRUNK_OFFSET))(this, B73E20D266C5854A);
		}

		::System::Int32 GetNumBones()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETNUMBONES_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* InitAndGet_CachePose_BoneSpace()
		{
			return ((::System::Collections::Generic::List_1<::Mdb::MdbTransform>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_INITANDGET_CACHEPOSE_BONESPACE_OFFSET))(this);
		}

		::System::Boolean IsBoneParent(::System::Int32 B73E20D266C5854A, ::System::Int32 BD15183C474E9BD3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_ISBONEPARENT_OFFSET))(this, B73E20D266C5854A, BD15183C474E9BD3);
		}

		::System::Boolean Calc_RefPose_BoneSpace(::System::Collections::Generic::List_1<::Mdb::MdbTransform>* B874C075E6EDEBC9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::Mdb::MdbTransform>*))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_CALC_REFPOSE_BONESPACE_OFFSET))(this, B874C075E6EDEBC9);
		}

		::System::Int32 GetParentIndex(::System::Int32 B73E20D266C5854A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETPARENTINDEX_OFFSET))(this, B73E20D266C5854A);
		}

		::Mdb::MdbTransform GetAnimTran_BoneSpace(::System::Int32 B73E20D266C5854A)
		{
			return ((::Mdb::MdbTransform(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETANIMTRAN_BONESPACE_OFFSET))(this, B73E20D266C5854A);
		}

		::System::Void Set_RefPose_ByAnimPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_SET_REFPOSE_BYANIMPOSE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* GetCachePose_BoneSpace()
		{
			return ((::System::Collections::Generic::List_1<::Mdb::MdbTransform>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETCACHEPOSE_BONESPACE_OFFSET))(this);
		}

		::System::Void CopyTo_RefPose_CompSpace(::System::Collections::Generic::List_1<::Mdb::MdbTransform>* BAB09BFA6D77C085)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Mdb::MdbTransform>*))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_COPYTO_REFPOSE_COMPSPACE_OFFSET))(this, BAB09BFA6D77C085);
		}

		::System::Void SetSkeUpAndForwardAxis(::Mdb::MdbDefines_MDB_Axis EA0D246C7C8644C9, ::Mdb::MdbDefines_MDB_Axis E5B49671FFA2183C)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbDefines_MDB_Axis, ::Mdb::MdbDefines_MDB_Axis))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_SETSKEUPANDFORWARDAXIS_OFFSET))(this, EA0D246C7C8644C9, E5B49671FFA2183C);
		}

		::System::Boolean Is_SkeBone_Cloth_Sim_Fix_Trunk(::System::Int32 B73E20D266C5854A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_IS_SKEBONE_CLOTH_SIM_FIX_TRUNK_OFFSET))(this, B73E20D266C5854A);
		}

		::Mdb::MdbTransform Get_InvParentTran_CompSpace(::System::Collections::Generic::List_1<::Mdb::MdbTransform>* E97FA5A6BCC3E612, ::System::Int32 B73E20D266C5854A)
		{
			return ((::Mdb::MdbTransform(*)(::PVOID, ::System::Collections::Generic::List_1<::Mdb::MdbTransform>*, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GET_INVPARENTTRAN_COMPSPACE_OFFSET))(this, E97FA5A6BCC3E612, B73E20D266C5854A);
		}

		::System::Boolean Is_SkeBone_InUse(::System::Int32 B73E20D266C5854A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_IS_SKEBONE_INUSE_OFFSET))(this, B73E20D266C5854A);
		}

		::Mdb::MdbTransform GetAnimRootTran_WorldSpace()
		{
			return ((::Mdb::MdbTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETANIMROOTTRAN_WORLDSPACE_OFFSET))(this);
		}

		::System::Void CopyTo_CachePose_BoneSpace(::System::Collections::Generic::List_1<::Mdb::MdbTransform>* BAB09BFA6D77C085)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Mdb::MdbTransform>*))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_COPYTO_CACHEPOSE_BONESPACE_OFFSET))(this, BAB09BFA6D77C085);
		}

		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* GetAnimPose_BoneSpace()
		{
			return ((::System::Collections::Generic::List_1<::Mdb::MdbTransform>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETANIMPOSE_BONESPACE_OFFSET))(this);
		}

		::Mdb::MdbTransform Get_ParentTran_CompSpace(::System::Collections::Generic::List_1<::Mdb::MdbTransform>* E97FA5A6BCC3E612, ::System::Int32 B73E20D266C5854A)
		{
			return ((::Mdb::MdbTransform(*)(::PVOID, ::System::Collections::Generic::List_1<::Mdb::MdbTransform>*, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GET_PARENTTRAN_COMPSPACE_OFFSET))(this, E97FA5A6BCC3E612, B73E20D266C5854A);
		}

		::System::Int32 FindBoneIndex(::System::String* F325BAABE7C68AF8)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_FINDBONEINDEX_OFFSET))(this, F325BAABE7C68AF8);
		}

		::System::Boolean Has_CachePose_BoneSpace()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_HAS_CACHEPOSE_BONESPACE_OFFSET))(this);
		}

		::Mdb::MdbTransform GetAnimPose_SkinBinding(::System::Int32 B73E20D266C5854A)
		{
			return ((::Mdb::MdbTransform(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETANIMPOSE_SKINBINDING_OFFSET))(this, B73E20D266C5854A);
		}

		::Mdb::MdbTransform GetInvRefTran_CompSpace(::System::Int32 B73E20D266C5854A)
		{
			return ((::Mdb::MdbTransform(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETINVREFTRAN_COMPSPACE_OFFSET))(this, B73E20D266C5854A);
		}

		::System::Int32 Find_SharedParent(::System::Collections::Generic::List_1<::System::Int32>* AA1526857E279463, ::System::Boolean BD86ADA75BEE0594)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_FIND_SHAREDPARENT_OFFSET))(this, AA1526857E279463, BD86ADA75BEE0594);
		}

		::Mdb::MdbTransform GetRefTran_BoneSpace(::System::Int32 B73E20D266C5854A)
		{
			return ((::Mdb::MdbTransform(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETREFTRAN_BONESPACE_OFFSET))(this, B73E20D266C5854A);
		}

		::System::Void DeepCopy(::Mdb::UMdbSkeleton* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbSkeleton*))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Int32 Get_BoneFirstChild(::System::Int32 B73E20D266C5854A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GET_BONEFIRSTCHILD_OFFSET))(this, B73E20D266C5854A);
		}

		::Mdb::MdbTransform Calc_Tran_BoneSpace(::System::Collections::Generic::List_1<::Mdb::MdbTransform>* E97FA5A6BCC3E612, ::System::Int32 B73E20D266C5854A, ::Mdb::MdbTransform B12665866A7C4503)
		{
			return ((::Mdb::MdbTransform(*)(::PVOID, ::System::Collections::Generic::List_1<::Mdb::MdbTransform>*, ::System::Int32, ::Mdb::MdbTransform))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_CALC_TRAN_BONESPACE_OFFSET))(this, E97FA5A6BCC3E612, B73E20D266C5854A, B12665866A7C4503);
		}

		::Mdb::MdbDefines_MDB_AxisSystem GetAxisSystem()
		{
			return ((::Mdb::MdbDefines_MDB_AxisSystem(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETAXISSYSTEM_OFFSET))(this);
		}

		::System::Boolean Cache_AnimPose_ByWorldSpace()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_CACHE_ANIMPOSE_BYWORLDSPACE_OFFSET))(this);
		}

		::System::Void CopyTo_RefPose_BoneSpace(::System::Collections::Generic::List_1<::Mdb::MdbTransform>* BAB09BFA6D77C085)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Mdb::MdbTransform>*))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_COPYTO_REFPOSE_BONESPACE_OFFSET))(this, BAB09BFA6D77C085);
		}

		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* GetRefPose_CompSpace()
		{
			return ((::System::Collections::Generic::List_1<::Mdb::MdbTransform>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETREFPOSE_COMPSPACE_OFFSET))(this);
		}

		::Mdb::MdbTransform GetCacheTran_BoneSpace(::System::Int32 B73E20D266C5854A)
		{
			return ((::Mdb::MdbTransform(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETCACHETRAN_BONESPACE_OFFSET))(this, B73E20D266C5854A);
		}

		::Mdb::MdbDefines_MDB_SkeBoneType Get_SkeBoneType(::System::Int32 B73E20D266C5854A)
		{
			return ((::Mdb::MdbDefines_MDB_SkeBoneType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GET_SKEBONETYPE_OFFSET))(this, B73E20D266C5854A);
		}

		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* GetInvRefPose_CompSpace()
		{
			return ((::System::Collections::Generic::List_1<::Mdb::MdbTransform>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETINVREFPOSE_COMPSPACE_OFFSET))(this);
		}

		::Mdb::MdbTransform GetAnimTran_WorldSpace(::System::Int32 B73E20D266C5854A)
		{
			return ((::Mdb::MdbTransform(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETANIMTRAN_WORLDSPACE_OFFSET))(this, B73E20D266C5854A);
		}

		::System::Int32 Get_BoneAllChildren(::System::Int32 B73E20D266C5854A, ::System::Collections::Generic::List_1<::System::Int32>* F9F035078442EBB0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GET_BONEALLCHILDREN_OFFSET))(this, B73E20D266C5854A, F9F035078442EBB0);
		}

		::Mdb::MdbTransform Calc_Tran_CompSpace(::System::Collections::Generic::List_1<::Mdb::MdbTransform>* E97FA5A6BCC3E612, ::System::Int32 B73E20D266C5854A, ::Mdb::MdbTransform A270A848F8D01C1D)
		{
			return ((::Mdb::MdbTransform(*)(::PVOID, ::System::Collections::Generic::List_1<::Mdb::MdbTransform>*, ::System::Int32, ::Mdb::MdbTransform))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_CALC_TRAN_COMPSPACE_OFFSET))(this, E97FA5A6BCC3E612, B73E20D266C5854A, A270A848F8D01C1D);
		}

		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* GetRefPose_BoneSpace()
		{
			return ((::System::Collections::Generic::List_1<::Mdb::MdbTransform>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETREFPOSE_BONESPACE_OFFSET))(this);
		}

		::System::Void CopyTo_AnimPose_WorldSpace(::System::Collections::Generic::List_1<::Mdb::MdbTransform>* BAB09BFA6D77C085)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Mdb::MdbTransform>*))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_COPYTO_ANIMPOSE_WORLDSPACE_OFFSET))(this, BAB09BFA6D77C085);
		}

		::System::Boolean TrySet_SkeBoneType(::System::Int32 B73E20D266C5854A, ::Mdb::MdbDefines_MDB_SkeBoneType B939AEEF0E83354C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::Mdb::MdbDefines_MDB_SkeBoneType))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_TRYSET_SKEBONETYPE_OFFSET))(this, B73E20D266C5854A, B939AEEF0E83354C);
		}

		::System::Boolean Is_SkeBone_NeedSync(::System::Int32 B73E20D266C5854A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_IS_SKEBONE_NEEDSYNC_OFFSET))(this, B73E20D266C5854A);
		}

		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* GetAnimPose_WorldSpace()
		{
			return ((::System::Collections::Generic::List_1<::Mdb::MdbTransform>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETANIMPOSE_WORLDSPACE_OFFSET))(this);
		}

		::System::Void TrySet_SkeBoneAndAncient_HumanFix(::System::Int32 B73E20D266C5854A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_TRYSET_SKEBONEANDANCIENT_HUMANFIX_OFFSET))(this, B73E20D266C5854A);
		}

		::System::Boolean Calc_RefPose_CompSpace(::System::Collections::Generic::List_1<::Mdb::MdbTransform>* B1A59A5C58E68AF8)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::Mdb::MdbTransform>*))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_CALC_REFPOSE_COMPSPACE_OFFSET))(this, B1A59A5C58E68AF8);
		}

		::System::Boolean IsBoneAncientParent(::System::Int32 B73E20D266C5854A, ::System::Int32 F69C0C2298DFC91D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_ISBONEANCIENTPARENT_OFFSET))(this, B73E20D266C5854A, F69C0C2298DFC91D);
		}

		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* GetAnimPose_SkinBinding_1()
		{
			return ((::System::Collections::Generic::List_1<::Mdb::MdbTransform>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETANIMPOSE_SKINBINDING_1_OFFSET))(this);
		}

		::System::String* GetSkeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSKELETON_GETSKENAME_OFFSET))(this);
		}
	};
}
