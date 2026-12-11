#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/NPCClothAnimType.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/OverlapResult.h"
#include "unitysdk/miHoYo/HYG/Entities/AnimationConfigAvatarType.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionUtilities_ATLGenConfigContext.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DynamicMask.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/MultiDynamicMask.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class E59991BD6DDF4B82;
class EA151B33EE251D80;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class ConstructorInfo; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Object; }
namespace miHoYo::HYG { class DOActionClipConfigBase; }
namespace miHoYo::HYG::DOAnimation { class ClothAnimConfigSO; }
namespace miHoYo::HYG::DOAnimation { class DOActionClipBase; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }
namespace miHoYo::HYG::DOAnimation { class DOActionTrackBase; }
namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }
namespace miHoYo::HYG::DOAnimation { class MeshSpaceRotationOverrideConfig; }
namespace miHoYo::HYG::DOAnimation { class MultiDynamicMaskEntry; }
namespace miHoYo::HYG::DOAnimation::ArtDev { class ArtDevActorGroup; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_ANIMLAYERNAMETOINDEX_OFFSET UNITYSDK_OFFSET(0xA755F20)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_BUILDENTRYTOPBONEOVERRIDES_OFFSET UNITYSDK_OFFSET(0xA7A5490)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CALCULATEBLOCKDURATION_OFFSET UNITYSDK_OFFSET(0xA7A3B80)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CALCULATEENDBLOCKDURATION_OFFSET UNITYSDK_OFFSET(0xA7A75D0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CONTAINSSPECIALCHARACTERS_OFFSET UNITYSDK_OFFSET(0xA7A85A0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CREATEACTORSANDCONTEXTFORTIMELINE_OFFSET UNITYSDK_OFFSET(0xA7A78F0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CREATEATLFROMCONTEXT_OFFSET UNITYSDK_OFFSET(0xA7A8BC0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CREATECLIPFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xA7A23C0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CREATEEXPRESSIONTLFROMCLIP_OFFSET UNITYSDK_OFFSET(0xA7A1C80)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CREATETIMELINEFROMOBJECT_OFFSET UNITYSDK_OFFSET(0xA7A4180)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CREATETRACKFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xA7A7DE0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_EXTRACTACTORGROUP_OFFSET UNITYSDK_OFFSET(0xA7A86C0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETALLENTITYTYPE_OFFSET UNITYSDK_OFFSET(0xA7A62A0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETALLTOOLCONFIGIDBYNAME_OFFSET UNITYSDK_OFFSET(0xA7A2BA0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETATLNPCPERFORMSTATETAGUINT_OFFSET UNITYSDK_OFFSET(0xA7A5780)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETATLSTATETAGUINT_OFFSET UNITYSDK_OFFSET(0xA7A5D70)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETDEFAULTNPCIDWITHBODYTYPE_OFFSET UNITYSDK_OFFSET(0xA7A6D50)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETGAMEPLAYTAGWITHSLASH_OFFSET UNITYSDK_OFFSET(0xA7A79A0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETLEAFTAGSRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA7A7200)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETMAINANIMANCERLAYER_OFFSET UNITYSDK_OFFSET(0xA7A6B30)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETMATCHEDMULTIDYNAMICMASKENTRY_OFFSET UNITYSDK_OFFSET(0xA7A4AB0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETSKELETONTAG_OFFSET UNITYSDK_OFFSET(0xA7A6110)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GET_ISINGAME_OFFSET UNITYSDK_OFFSET(0xA7A8CB0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GET__CLOTHANIMCONFIGSO_OFFSET UNITYSDK_OFFSET(0xA7A50C0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_HASANYLOOP_OFFSET UNITYSDK_OFFSET(0xA7A45A0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_INITPOOLCACHE_OFFSET UNITYSDK_OFFSET(0xA7A7A60)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_ISFULLBODYMASK_OFFSET UNITYSDK_OFFSET(0xA7A8AE0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_LOGPOOLSTATS_OFFSET UNITYSDK_OFFSET(0xA7A3AF0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_MATCH_1_OFFSET UNITYSDK_OFFSET(0xA7A7160)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_MATCH_OFFSET UNITYSDK_OFFSET(0xA7A3270)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_MERGEMESHSPACEOVERRIDES_OFFSET UNITYSDK_OFFSET(0xA7A51C0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_RECYCLECLIP_OFFSET UNITYSDK_OFFSET(0xA7A7490)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_RECYCLETRACK_OFFSET UNITYSDK_OFFSET(0xA7A69F0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_RESETALLACTOR_OFFSET UNITYSDK_OFFSET(0xA7A5000)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_RESETPOOLSTATS_OFFSET UNITYSDK_OFFSET(0xA7A1E70)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_RESOLVEENTRYMASKOVERRIDE_OFFSET UNITYSDK_OFFSET(0xA7A8500)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_SPLITSTRING_OFFSET UNITYSDK_OFFSET(0xA7A4D90)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYFIXTIMELINELENGTH_OFFSET UNITYSDK_OFFSET(0xA7A4890)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETCLIPTYPEFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xA7A2920)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETMATCHEDATL_1_OFFSET UNITYSDK_OFFSET(0xA7A44F0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETMATCHEDATL_2_OFFSET UNITYSDK_OFFSET(0xA7A7D30)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETMATCHEDATL_OFFSET UNITYSDK_OFFSET(0xA7A2AF0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETNPCCLTOHANIMPATH_OFFSET UNITYSDK_OFFSET(0xA7A1F30)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETNPCNAME_OFFSET UNITYSDK_OFFSET(0xA7A22B0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETTIMELINELENGTHMISMATCH_OFFSET UNITYSDK_OFFSET(0xA7A4990)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETTRACKTYPEFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xA7A8330)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_UPDATEDYNAMICMASK_OFFSET UNITYSDK_OFFSET(0xA7A8D90)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_UPDATEEXTERNALDATA_OFFSET UNITYSDK_OFFSET(0xA7A3310)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_UPDATEMULTIDYNAMICMASK_OFFSET UNITYSDK_OFFSET(0xA7A8FC0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_WRITETOFILE_OFFSET UNITYSDK_OFFSET(0xA7A39B0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES__CCTOR_OFFSET UNITYSDK_OFFSET(0xA7A3A50)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionUtilities_TypeDefinitionIndex = 2992;

	class DOActionUtilities : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DOAnimation::ClothAnimConfigSO** StaticGet__clothAnimConfigSO()
		{
			return (::miHoYo::HYG::DOAnimation::ClothAnimConfigSO**)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities_TypeDefinitionIndex)->GetStaticField(0xA850, 2);
		}
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>** StaticGet_s_emptyMeshSpaceOverrides()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>**)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities_TypeDefinitionIndex)->GetStaticField(0xA858, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::EA151B33EE251D80*>** StaticGet__clipConfigToDefine()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::EA151B33EE251D80*>**)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities_TypeDefinitionIndex)->GetStaticField(0xA860, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet__parameterBuffer()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities_TypeDefinitionIndex)->GetStaticField(0xA868, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Reflection::ConstructorInfo*>** StaticGet__constructorCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Reflection::ConstructorInfo*>**)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities_TypeDefinitionIndex)->GetStaticField(0xA870, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::EA151B33EE251D80*>** StaticGet__trackConfigToDefine()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::EA151B33EE251D80*>**)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities_TypeDefinitionIndex)->GetStaticField(0xA878, 2);
		}
		static ::System::Int32* StaticGet__poolTrackAllocate()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities_TypeDefinitionIndex)->GetStaticField(0x76B8, 1);
		}
		static ::System::Boolean* StaticGet_ValidatePoolRecycle()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities_TypeDefinitionIndex)->GetStaticField(0x76BC, 1);
		}
		static ::System::Int32* StaticGet__poolClipHit()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities_TypeDefinitionIndex)->GetStaticField(0x76C0, 1);
		}
		static ::System::Int32* StaticGet__poolTrackHit()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities_TypeDefinitionIndex)->GetStaticField(0x76C4, 1);
		}
		static ::System::Int32* StaticGet__poolTrackReturn()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities_TypeDefinitionIndex)->GetStaticField(0x76C8, 1);
		}
		static ::System::Int32* StaticGet__poolClipAllocate()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities_TypeDefinitionIndex)->GetStaticField(0x76CC, 1);
		}
		static ::System::Int32* StaticGet__poolClipReturn()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities_TypeDefinitionIndex)->GetStaticField(0x76D0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES__CCTOR_OFFSET))();
		}

		static ::miHoYo::HYG::DOAnimation::DOActionTimeline* CreateExpressionTLFromClip(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::miHoYo::HYG::DOAnimation::DOActionTimeline*(*)(::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CREATEEXPRESSIONTLFROMCLIP_OFFSET))(EB780E04E31A524D);
		}

		static ::System::Void ResetPoolStats()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_RESETPOOLSTATS_OFFSET))();
		}

		static ::System::Boolean TryGetNPCCltohAnimPath(::System::String* E889725D6B284FDF, ::System::UInt32 FA16A60531B2FF62, ::miHoYo::HYG::DOAnimation::NPCClothAnimType F001312809ED3B48, ::System::String*& BF06102FC72EF559)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::UInt32, ::miHoYo::HYG::DOAnimation::NPCClothAnimType, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETNPCCLTOHANIMPATH_OFFSET))(E889725D6B284FDF, FA16A60531B2FF62, F001312809ED3B48, BF06102FC72EF559);
		}

		static ::miHoYo::HYG::DOAnimation::DOActionClipBase* CreateClipFromConfig(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::miHoYo::HYG::DOAnimation::DOActionClipBase*(*)(::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CREATECLIPFROMCONFIG_OFFSET))(F060E33C3417F783);
		}

		static ::System::Boolean TryGetMatchedATL(::System::UInt32 FA16A60531B2FF62, ::System::String* FE21707C1F4A4A4A, ::System::UInt64& A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::String*, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETMATCHEDATL_OFFSET))(FA16A60531B2FF62, FE21707C1F4A4A4A, A4976DFCF4542F84);
		}

		static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetAllToolConfigIDByName()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETALLTOOLCONFIGIDBYNAME_OFFSET))();
		}

		static ::System::Boolean Match(::miHoYo::HYG::DOAnimation::OverlapResult FFD93A666AA6B5AC, ::miHoYo::HYG::DOAnimation::OverlapResult EC8B8980795B71AF)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DOAnimation::OverlapResult, ::miHoYo::HYG::DOAnimation::OverlapResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_MATCH_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Void UpdateExternalData(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE)
		{
			return ((::System::Void(*)(::miHoYo::HYG::DOAnimation::DOActionTimeline*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_UPDATEEXTERNALDATA_OFFSET))(E0AD141993B5C6FE);
		}

		static ::System::Void WriteToFile(::System::String* A75578962033A1D2, ::System::String* F13DBDEDEC1CD97D)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_WRITETOFILE_OFFSET))(A75578962033A1D2, F13DBDEDEC1CD97D);
		}

		static ::System::Void LogPoolStats()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_LOGPOOLSTATS_OFFSET))();
		}

		static ::System::Single CalculateBlockDuration(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE)
		{
			return ((::System::Single(*)(::miHoYo::HYG::DOAnimation::DOActionTimeline*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CALCULATEBLOCKDURATION_OFFSET))(E0AD141993B5C6FE);
		}

		static ::miHoYo::HYG::DOAnimation::DOActionTimeline* CreateTimelineFromObject(::UnityEngine::Object* EE7BAD7D08F5004D)
		{
			return ((::miHoYo::HYG::DOAnimation::DOActionTimeline*(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CREATETIMELINEFROMOBJECT_OFFSET))(EE7BAD7D08F5004D);
		}

		static ::System::Boolean TryGetMatchedATL_1(::System::UInt32 FA16A60531B2FF62, ::System::Int32 EA56886F91F93CCD, ::System::UInt64& A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Int32, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETMATCHEDATL_1_OFFSET))(FA16A60531B2FF62, EA56886F91F93CCD, A4976DFCF4542F84);
		}

		static ::System::Boolean HasAnyLoop(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DOAnimation::DOActionTimeline*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_HASANYLOOP_OFFSET))(E0AD141993B5C6FE);
		}

		static ::System::Boolean TryFixTimelineLength(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DOAnimation::DOActionTimeline*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYFIXTIMELINELENGTH_OFFSET))(E0AD141993B5C6FE);
		}

		static ::miHoYo::HYG::DOAnimation::MultiDynamicMaskEntry* GetMatchedMultiDynamicMaskEntry(::miHoYo::HYG::DOAnimation::MultiDynamicMask A475F97A38FB1E82, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
		{
			return ((::miHoYo::HYG::DOAnimation::MultiDynamicMaskEntry*(*)(::miHoYo::HYG::DOAnimation::MultiDynamicMask, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETMATCHEDMULTIDYNAMICMASKENTRY_OFFSET))(A475F97A38FB1E82, B57A48BA7F25F541);
		}

		static ::System::Void SplitString(::System::String* B672955B96487E21, ::System::Char BD126F9A162EFAC3, ::System::Collections::Generic::List_1<::System::String*>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*, ::System::Char, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_SPLITSTRING_OFFSET))(B672955B96487E21, BD126F9A162EFAC3, EA4F97DD668BF1E6);
		}

		static ::System::Void ResetAllActor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_RESETALLACTOR_OFFSET))();
		}

		static ::System::Boolean TryGetNPCName(::System::UInt32 FA16A60531B2FF62, ::System::String*& F021CE3C1D8C05D8)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETNPCNAME_OFFSET))(FA16A60531B2FF62, F021CE3C1D8C05D8);
		}

		static ::System::Boolean TryGetTimelineLengthMismatch(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE, ::System::Single& F91E5763D64DBBC6, ::System::Single& FA7A7F9472B9871C)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DOAnimation::DOActionTimeline*, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETTIMELINELENGTHMISMATCH_OFFSET))(E0AD141993B5C6FE, F91E5763D64DBBC6, FA7A7F9472B9871C);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>* MergeMeshSpaceOverrides(::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>* E8A8CAEDF4A52105, ::miHoYo::HYG::DOAnimation::MultiDynamicMaskEntry* AA5B8858D939DE07, ::miHoYo::HYG::MaskOption A13179DDACF39866)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>*, ::miHoYo::HYG::DOAnimation::MultiDynamicMaskEntry*, ::miHoYo::HYG::MaskOption))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_MERGEMESHSPACEOVERRIDES_OFFSET))(E8A8CAEDF4A52105, AA5B8858D939DE07, A13179DDACF39866);
		}

		static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetATLNPCPerformStateTagUint()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETATLNPCPERFORMSTATETAGUINT_OFFSET))();
		}

		static ::System::Boolean TryGetClipTypeFromConfig(::System::Type* F0A286EB3D2063FF, ::System::Type*& BF78B9F76826FCBE)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETCLIPTYPEFROMCONFIG_OFFSET))(F0A286EB3D2063FF, BF78B9F76826FCBE);
		}

		static ::miHoYo::HYG::GameplayTags::GameplayTag GetSkeletonTag(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::miHoYo::HYG::DOAnimation::DOActionTimeline*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETSKELETONTAG_OFFSET))(E0AD141993B5C6FE);
		}

		static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetAllEntityType(::System::UInt32 FA16A60531B2FF62)
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETALLENTITYTYPE_OFFSET))(FA16A60531B2FF62);
		}

		static ::System::Void RecycleTrack(::miHoYo::HYG::DOAnimation::DOActionTrackBase* B5FB78D0DF844180)
		{
			return ((::System::Void(*)(::miHoYo::HYG::DOAnimation::DOActionTrackBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_RECYCLETRACK_OFFSET))(B5FB78D0DF844180);
		}

		static ::System::Int32 GetMainAnimancerLayer(::System::UInt64 BA71585822218A96)
		{
			return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETMAINANIMANCERLAYER_OFFSET))(BA71585822218A96);
		}

		static ::System::UInt32 GetDefaultNPCIDWithBodyType(::miHoYo::HYG::Entities::AnimationConfigAvatarType F001312809ED3B48)
		{
			return ((::System::UInt32(*)(::miHoYo::HYG::Entities::AnimationConfigAvatarType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETDEFAULTNPCIDWITHBODYTYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>* BuildEntryTopBoneOverrides(::miHoYo::HYG::DOAnimation::MultiDynamicMaskEntry* AA5B8858D939DE07, ::miHoYo::HYG::MaskOption A13179DDACF39866)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>*(*)(::miHoYo::HYG::DOAnimation::MultiDynamicMaskEntry*, ::miHoYo::HYG::MaskOption))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_BUILDENTRYTOPBONEOVERRIDES_OFFSET))(AA5B8858D939DE07, A13179DDACF39866);
		}

		static ::System::Void GetLeafTagsRecursive(::miHoYo::HYG::GameplayTags::GameplayTag FE8E132143A1172C, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETLEAFTAGSRECURSIVE_OFFSET))(FE8E132143A1172C, EA4F97DD668BF1E6);
		}

		static ::System::Void RecycleClip(::miHoYo::HYG::DOAnimation::DOActionClipBase* EB780E04E31A524D)
		{
			return ((::System::Void(*)(::miHoYo::HYG::DOAnimation::DOActionClipBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_RECYCLECLIP_OFFSET))(EB780E04E31A524D);
		}

		static ::System::Single CalculateEndBlockDuration(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE)
		{
			return ((::System::Single(*)(::miHoYo::HYG::DOAnimation::DOActionTimeline*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CALCULATEENDBLOCKDURATION_OFFSET))(E0AD141993B5C6FE);
		}

		static ::System::Void CreateActorsAndContextForTimeline(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE, ::E59991BD6DDF4B82*& EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::miHoYo::HYG::DOAnimation::DOActionTimeline*, ::E59991BD6DDF4B82*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CREATEACTORSANDCONTEXTFORTIMELINE_OFFSET))(E0AD141993B5C6FE, EFF8DE3240CAF48C);
		}

		static ::System::String* GetGameplayTagWithSlash(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::String*(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETGAMEPLAYTAGWITHSLASH_OFFSET))(AF861BD530DB4C30);
		}

		static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetATLStateTagUint()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GETATLSTATETAGUINT_OFFSET))();
		}

		static ::System::Void InitPoolCache(::System::Collections::Generic::List_1<::EA151B33EE251D80*>* A4410F54000F9DD6)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::EA151B33EE251D80*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_INITPOOLCACHE_OFFSET))(A4410F54000F9DD6);
		}

		static ::System::Boolean TryGetMatchedATL_2(::System::UInt32 FA16A60531B2FF62, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::UInt64& A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETMATCHEDATL_2_OFFSET))(FA16A60531B2FF62, AF861BD530DB4C30, A4976DFCF4542F84);
		}

		static ::miHoYo::HYG::DOAnimation::DOActionTrackBase* CreateTrackFromConfig(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::miHoYo::HYG::DOAnimation::DOActionTrackBase*(*)(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CREATETRACKFROMCONFIG_OFFSET))(F060E33C3417F783);
		}

		static ::miHoYo::HYG::DOAnimation::ClothAnimConfigSO* get__ClothAnimConfigSO()
		{
			return ((::miHoYo::HYG::DOAnimation::ClothAnimConfigSO*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GET__CLOTHANIMCONFIGSO_OFFSET))();
		}

		static ::System::Boolean TryGetTrackTypeFromConfig(::System::Type* AEACA801674AE6B5, ::System::Type*& ADAF0002402433B1)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_TRYGETTRACKTYPEFROMCONFIG_OFFSET))(AEACA801674AE6B5, ADAF0002402433B1);
		}

		static ::miHoYo::HYG::MaskOption ResolveEntryMaskOverride(::miHoYo::HYG::MaskOption F7C5B40551F35BB7, ::miHoYo::HYG::MaskOption E1803521940ABDAE)
		{
			return ((::miHoYo::HYG::MaskOption(*)(::miHoYo::HYG::MaskOption, ::miHoYo::HYG::MaskOption))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_RESOLVEENTRYMASKOVERRIDE_OFFSET))(F7C5B40551F35BB7, E1803521940ABDAE);
		}

		static ::System::Boolean ContainsSpecialCharacters(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CONTAINSSPECIALCHARACTERS_OFFSET))(ED98CF975E7FF3B0);
		}

		static ::System::Int32 AnimLayerNameToIndex(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_ANIMLAYERNAMETOINDEX_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::miHoYo::HYG::DOAnimation::ArtDev::ArtDevActorGroup* ExtractActorGroup(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE)
		{
			return ((::miHoYo::HYG::DOAnimation::ArtDev::ArtDevActorGroup*(*)(::miHoYo::HYG::DOAnimation::DOActionTimeline*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_EXTRACTACTORGROUP_OFFSET))(E0AD141993B5C6FE);
		}

		static ::System::Boolean IsFullBodyMask(::miHoYo::HYG::MaskOption FA69CB9DC0515936)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::MaskOption))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_ISFULLBODYMASK_OFFSET))(FA69CB9DC0515936);
		}

		static ::miHoYo::HYG::DOAnimation::DOActionTimeline* CreateATLFromContext(::miHoYo::HYG::DOAnimation::DOActionUtilities_ATLGenConfigContext EFF8DE3240CAF48C)
		{
			return ((::miHoYo::HYG::DOAnimation::DOActionTimeline*(*)(::miHoYo::HYG::DOAnimation::DOActionUtilities_ATLGenConfigContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_CREATEATLFROMCONTEXT_OFFSET))(EFF8DE3240CAF48C);
		}

		static ::System::Boolean get_IsInGame()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_GET_ISINGAME_OFFSET))();
		}

		static ::miHoYo::HYG::MaskOption UpdateDynamicMask(::miHoYo::HYG::MaskOption FA69CB9DC0515936, ::miHoYo::HYG::DOAnimation::DynamicMask ACC19C5A02CBC4AB, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
		{
			return ((::miHoYo::HYG::MaskOption(*)(::miHoYo::HYG::MaskOption, ::miHoYo::HYG::DOAnimation::DynamicMask, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_UPDATEDYNAMICMASK_OFFSET))(FA69CB9DC0515936, ACC19C5A02CBC4AB, B57A48BA7F25F541);
		}

		static ::miHoYo::HYG::MaskOption UpdateMultiDynamicMask(::miHoYo::HYG::MaskOption FA69CB9DC0515936, ::miHoYo::HYG::DOAnimation::MultiDynamicMask A475F97A38FB1E82, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
		{
			return ((::miHoYo::HYG::MaskOption(*)(::miHoYo::HYG::MaskOption, ::miHoYo::HYG::DOAnimation::MultiDynamicMask, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_UPDATEMULTIDYNAMICMASK_OFFSET))(FA69CB9DC0515936, A475F97A38FB1E82, B57A48BA7F25F541);
		}

		static ::System::Boolean Match_1(::miHoYo::HYG::Entities::AnimationConfigAvatarType F001312809ED3B48, ::miHoYo::HYG::Entities::AnimationConfigAvatarType EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::AnimationConfigAvatarType, ::miHoYo::HYG::Entities::AnimationConfigAvatarType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES_MATCH_1_OFFSET))(F001312809ED3B48, EA7DFFDE8620248D);
		}
	};
}
