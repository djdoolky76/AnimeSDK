#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MaterialParameterRewriter_ApplicationScope.h"
#include "unitysdk/MaterialParameterRewriter_ParameterType.h"
#include "unitysdk/MaterialParameterRewriter_RewriterMode.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Collections/NativeQueue_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/NAPBatch/MaterialBatchJobItem.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/MaterialParameterRewriter_ExportedParam.h"
#include "unitysdk/MaterialParameterRewriter_ExtSlotSelection.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define MATERIALPARAMETERREWRITER_ADDLEGACYEXPORTEDPARAM_OFFSET UNITYSDK_OFFSET(0x1E440370)
#define MATERIALPARAMETERREWRITER_APPENDJOBITEMS_OFFSET UNITYSDK_OFFSET(0x1E448E20)
#define MATERIALPARAMETERREWRITER_APPLIESTORENDERER_OFFSET UNITYSDK_OFFSET(0x1E4430D0)
#define MATERIALPARAMETERREWRITER_APPLYANIMATEDPARAMSTORENDERER_OFFSET UNITYSDK_OFFSET(0x1E44BBB0)
#define MATERIALPARAMETERREWRITER_APPLYCOLORINTENSITY_OFFSET UNITYSDK_OFFSET(0x1E443030)
#define MATERIALPARAMETERREWRITER_APPLYEXPORTEDPARAMTOMPB_OFFSET UNITYSDK_OFFSET(0x1E443450)
#define MATERIALPARAMETERREWRITER_APPLYEXTENDEDGLOBALPARAMSTOMPB_OFFSET UNITYSDK_OFFSET(0x1E444CC0)
#define MATERIALPARAMETERREWRITER_APPLYEXTENDEDNODEPARAMSTORENDERER_OFFSET UNITYSDK_OFFSET(0x1E445070)
#define MATERIALPARAMETERREWRITER_APPLYJOBKEYWORDS_OFFSET UNITYSDK_OFFSET(0x1E447900)
#define MATERIALPARAMETERREWRITER_APPLYKEYWORDSTORENDERER_OFFSET UNITYSDK_OFFSET(0x1E449AF0)
#define MATERIALPARAMETERREWRITER_APPLYLEGACYGLOBALPARAMSTOMPB_OFFSET UNITYSDK_OFFSET(0x1E44AB60)
#define MATERIALPARAMETERREWRITER_APPLYLEGACYNODEPARAMSTORENDERER_OFFSET UNITYSDK_OFFSET(0x1E44AFE0)
#define MATERIALPARAMETERREWRITER_APPLYLEGACYNODESINGLEPARAM_OFFSET UNITYSDK_OFFSET(0x1E44B370)
#define MATERIALPARAMETERREWRITER_APPLYLEGACYSINGLEPARAM_OFFSET UNITYSDK_OFFSET(0x1E44AE50)
#define MATERIALPARAMETERREWRITER_APPLYLEGACYVALUETOMPB_OFFSET UNITYSDK_OFFSET(0x1E44B540)
#define MATERIALPARAMETERREWRITER_APPLYNOW_OFFSET UNITYSDK_OFFSET(0x1E44B7A0)
#define MATERIALPARAMETERREWRITER_APPLYSELECTEDEXTENDEDGLOBALPARAMSTOMPB_OFFSET UNITYSDK_OFFSET(0x1E443F60)
#define MATERIALPARAMETERREWRITER_APPLYSELECTEDEXTENDEDNODEPARAMSTORENDERER_OFFSET UNITYSDK_OFFSET(0x1E4447F0)
#define MATERIALPARAMETERREWRITER_BEGINJOB_OFFSET UNITYSDK_OFFSET(0x1E446710)
#define MATERIALPARAMETERREWRITER_CLEANUPSTALEMPBCACHEENTRIES_OFFSET UNITYSDK_OFFSET(0x1E447F60)
#define MATERIALPARAMETERREWRITER_CLEARALLPROPERTYBLOCKS_OFFSET UNITYSDK_OFFSET(0x1E44BE50)
#define MATERIALPARAMETERREWRITER_CLEARKEYWORDS_OFFSET UNITYSDK_OFFSET(0x1E44A3F0)
#define MATERIALPARAMETERREWRITER_COLLECTEXPORTEDPARAMS_OFFSET UNITYSDK_OFFSET(0x1E43FB90)
#define MATERIALPARAMETERREWRITER_COLLECTEXTCOLORSLOTS_OFFSET UNITYSDK_OFFSET(0x1E4413D0)
#define MATERIALPARAMETERREWRITER_COLLECTEXTFLOATSLOTS_OFFSET UNITYSDK_OFFSET(0x1E440620)
#define MATERIALPARAMETERREWRITER_COLLECTEXTVECTORSLOTS_OFFSET UNITYSDK_OFFSET(0x1E4422A0)
#define MATERIALPARAMETERREWRITER_COLLECTJOBPARAMS_OFFSET UNITYSDK_OFFSET(0x1E4482B0)
#define MATERIALPARAMETERREWRITER_COLLECTLEGACYJOBPARAMS_OFFSET UNITYSDK_OFFSET(0x1E449370)
#define MATERIALPARAMETERREWRITER_COLOREQUALS_OFFSET UNITYSDK_OFFSET(0x1E44C610)
#define MATERIALPARAMETERREWRITER_COMPLETEJOB_OFFSET UNITYSDK_OFFSET(0x1E4477E0)
#define MATERIALPARAMETERREWRITER_ENDJOB_OFFSET UNITYSDK_OFFSET(0x1E445680)
#define MATERIALPARAMETERREWRITER_FINDGROUP_OFFSET UNITYSDK_OFFSET(0x1E449A50)
#define MATERIALPARAMETERREWRITER_FLOATEQUALS_OFFSET UNITYSDK_OFFSET(0x1E44C580)
#define MATERIALPARAMETERREWRITER_GATHERALLCHILDRENDERERS_OFFSET UNITYSDK_OFFSET(0x1E44B970)
#define MATERIALPARAMETERREWRITER_GETORCREATEMPB_OFFSET UNITYSDK_OFFSET(0x1E448890)
#define MATERIALPARAMETERREWRITER_GETPROPERTYID_OFFSET UNITYSDK_OFFSET(0x1E443570)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDAPPLICATIONSCOPE0_OFFSET UNITYSDK_OFFSET(0x1E44A5E0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDAPPLICATIONSCOPE1_OFFSET UNITYSDK_OFFSET(0x1E44A720)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDAPPLICATIONSCOPE2_OFFSET UNITYSDK_OFFSET(0x1E44A860)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDAPPLICATIONSCOPE3_OFFSET UNITYSDK_OFFSET(0x1E44A9A0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDAPPLICATIONSCOPE4_OFFSET UNITYSDK_OFFSET(0x1E44AAE0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDCOLOR0_OFFSET UNITYSDK_OFFSET(0x1E44A540)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDCOLOR1_OFFSET UNITYSDK_OFFSET(0x1E44A680)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDCOLOR2_OFFSET UNITYSDK_OFFSET(0x1E44A7C0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDCOLOR3_OFFSET UNITYSDK_OFFSET(0x1E44A900)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDCOLOR4_OFFSET UNITYSDK_OFFSET(0x1E44AA40)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDENABLED0_OFFSET UNITYSDK_OFFSET(0x1E44A5A0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDENABLED1_OFFSET UNITYSDK_OFFSET(0x1E44A6E0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDENABLED2_OFFSET UNITYSDK_OFFSET(0x1E44A820)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDENABLED3_OFFSET UNITYSDK_OFFSET(0x1E44A960)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDENABLED4_OFFSET UNITYSDK_OFFSET(0x1E44AAA0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDFLOAT0_OFFSET UNITYSDK_OFFSET(0x1E44A520)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDFLOAT1_OFFSET UNITYSDK_OFFSET(0x1E44A660)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDFLOAT2_OFFSET UNITYSDK_OFFSET(0x1E44A7A0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDFLOAT3_OFFSET UNITYSDK_OFFSET(0x1E44A8E0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDFLOAT4_OFFSET UNITYSDK_OFFSET(0x1E44AA20)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDINCLUDECHILDREN0_OFFSET UNITYSDK_OFFSET(0x1E44A620)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDINCLUDECHILDREN1_OFFSET UNITYSDK_OFFSET(0x1E44A760)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDINCLUDECHILDREN2_OFFSET UNITYSDK_OFFSET(0x1E44A8A0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDINCLUDECHILDREN3_OFFSET UNITYSDK_OFFSET(0x1E44A9E0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDINCLUDECHILDREN4_OFFSET UNITYSDK_OFFSET(0x1E44AB20)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMNAME0_OFFSET UNITYSDK_OFFSET(0x1E44A5C0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMNAME1_OFFSET UNITYSDK_OFFSET(0x1E44A700)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMNAME2_OFFSET UNITYSDK_OFFSET(0x1E44A840)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMNAME3_OFFSET UNITYSDK_OFFSET(0x1E44A980)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMNAME4_OFFSET UNITYSDK_OFFSET(0x1E44AAC0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMTYPE0_OFFSET UNITYSDK_OFFSET(0x1E44A640)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMTYPE1_OFFSET UNITYSDK_OFFSET(0x1E44A780)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMTYPE2_OFFSET UNITYSDK_OFFSET(0x1E44A8C0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMTYPE3_OFFSET UNITYSDK_OFFSET(0x1E44AA00)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMTYPE4_OFFSET UNITYSDK_OFFSET(0x1E44AB40)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDTARGETNODE0_OFFSET UNITYSDK_OFFSET(0x1E44A600)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDTARGETNODE1_OFFSET UNITYSDK_OFFSET(0x1E44A740)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDTARGETNODE2_OFFSET UNITYSDK_OFFSET(0x1E44A880)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDTARGETNODE3_OFFSET UNITYSDK_OFFSET(0x1E44A9C0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDTARGETNODE4_OFFSET UNITYSDK_OFFSET(0x1E44AB00)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDVECTOR0_OFFSET UNITYSDK_OFFSET(0x1E44A580)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDVECTOR1_OFFSET UNITYSDK_OFFSET(0x1E44A6C0)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDVECTOR2_OFFSET UNITYSDK_OFFSET(0x1E44A800)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDVECTOR3_OFFSET UNITYSDK_OFFSET(0x1E44A940)
#define MATERIALPARAMETERREWRITER_GET_ANIMATEDVECTOR4_OFFSET UNITYSDK_OFFSET(0x1E44AA80)
#define MATERIALPARAMETERREWRITER_GET_COLORINTENSITY0_OFFSET UNITYSDK_OFFSET(0x1E44A560)
#define MATERIALPARAMETERREWRITER_GET_COLORINTENSITY1_OFFSET UNITYSDK_OFFSET(0x1E44A6A0)
#define MATERIALPARAMETERREWRITER_GET_COLORINTENSITY2_OFFSET UNITYSDK_OFFSET(0x1E44A7E0)
#define MATERIALPARAMETERREWRITER_GET_COLORINTENSITY3_OFFSET UNITYSDK_OFFSET(0x1E44A920)
#define MATERIALPARAMETERREWRITER_GET_COLORINTENSITY4_OFFSET UNITYSDK_OFFSET(0x1E44AA60)
#define MATERIALPARAMETERREWRITER_GET_ENABLEJOB_OFFSET UNITYSDK_OFFSET(0x1E445490)
#define MATERIALPARAMETERREWRITER_ISRENDERERINTARGETNODE_OFFSET UNITYSDK_OFFSET(0x1E443260)
#define MATERIALPARAMETERREWRITER_ISSLOTACTIVE_OFFSET UNITYSDK_OFFSET(0x1E448FB0)
#define MATERIALPARAMETERREWRITER_KEYWORD_OFFSET UNITYSDK_OFFSET(0x1E443750)
#define MATERIALPARAMETERREWRITER_MARKJOBDIRTY_OFFSET UNITYSDK_OFFSET(0x1E445C80)
#define MATERIALPARAMETERREWRITER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1E44C380)
#define MATERIALPARAMETERREWRITER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1E44C2C0)
#define MATERIALPARAMETERREWRITER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1E44C200)
#define MATERIALPARAMETERREWRITER_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1E4478A0)
#define MATERIALPARAMETERREWRITER_PREPAREJOBCACHE_OFFSET UNITYSDK_OFFSET(0x1E4467A0)
#define MATERIALPARAMETERREWRITER_REBUILDJOBCACHE_OFFSET UNITYSDK_OFFSET(0x1E445E90)
#define MATERIALPARAMETERREWRITER_REBUILDJOBGROUPS_OFFSET UNITYSDK_OFFSET(0x1E446F70)
#define MATERIALPARAMETERREWRITER_REFRESHCHILDRENDERERS_OFFSET UNITYSDK_OFFSET(0x1E44C170)
#define MATERIALPARAMETERREWRITER_REGISTERJOBREWRITER_OFFSET UNITYSDK_OFFSET(0x1E445D50)
#define MATERIALPARAMETERREWRITER_RESCANCHILDRENDERERS_OFFSET UNITYSDK_OFFSET(0x1E447E00)
#define MATERIALPARAMETERREWRITER_SCHEDULEPREPAREDJOB_OFFSET UNITYSDK_OFFSET(0x1E446AE0)
#define MATERIALPARAMETERREWRITER_SELECTEXTENDEDSLOTS_OFFSET UNITYSDK_OFFSET(0x1E4437C0)
#define MATERIALPARAMETERREWRITER_SETCOLORCHECKED_OFFSET UNITYSDK_OFFSET(0x1E4444F0)
#define MATERIALPARAMETERREWRITER_SETFLOATCHECKED_OFFSET UNITYSDK_OFFSET(0x1E444370)
#define MATERIALPARAMETERREWRITER_SETKEYWORDSOFF_OFFSET UNITYSDK_OFFSET(0x1E44A480)
#define MATERIALPARAMETERREWRITER_SETKEYWORD_OFFSET UNITYSDK_OFFSET(0x1E449050)
#define MATERIALPARAMETERREWRITER_SETLEGACYJOBPARAM_OFFSET UNITYSDK_OFFSET(0x1E4496C0)
#define MATERIALPARAMETERREWRITER_SETLEGACYKEYWORD_OFFSET UNITYSDK_OFFSET(0x1E44A000)
#define MATERIALPARAMETERREWRITER_SETVECTORCHECKED_OFFSET UNITYSDK_OFFSET(0x1E444670)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDAPPLICATIONSCOPE0_OFFSET UNITYSDK_OFFSET(0x1E44A5F0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDAPPLICATIONSCOPE1_OFFSET UNITYSDK_OFFSET(0x1E44A730)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDAPPLICATIONSCOPE2_OFFSET UNITYSDK_OFFSET(0x1E44A870)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDAPPLICATIONSCOPE3_OFFSET UNITYSDK_OFFSET(0x1E44A9B0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDAPPLICATIONSCOPE4_OFFSET UNITYSDK_OFFSET(0x1E44AAF0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDCOLOR0_OFFSET UNITYSDK_OFFSET(0x1E44A550)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDCOLOR1_OFFSET UNITYSDK_OFFSET(0x1E44A690)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDCOLOR2_OFFSET UNITYSDK_OFFSET(0x1E44A7D0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDCOLOR3_OFFSET UNITYSDK_OFFSET(0x1E44A910)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDCOLOR4_OFFSET UNITYSDK_OFFSET(0x1E44AA50)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDENABLED0_OFFSET UNITYSDK_OFFSET(0x1E44A5B0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDENABLED1_OFFSET UNITYSDK_OFFSET(0x1E44A6F0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDENABLED2_OFFSET UNITYSDK_OFFSET(0x1E44A830)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDENABLED3_OFFSET UNITYSDK_OFFSET(0x1E44A970)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDENABLED4_OFFSET UNITYSDK_OFFSET(0x1E44AAB0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDFLOAT0_OFFSET UNITYSDK_OFFSET(0x1E44A530)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDFLOAT1_OFFSET UNITYSDK_OFFSET(0x1E44A670)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDFLOAT2_OFFSET UNITYSDK_OFFSET(0x1E44A7B0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDFLOAT3_OFFSET UNITYSDK_OFFSET(0x1E44A8F0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDFLOAT4_OFFSET UNITYSDK_OFFSET(0x1E44AA30)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDINCLUDECHILDREN0_OFFSET UNITYSDK_OFFSET(0x1E44A630)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDINCLUDECHILDREN1_OFFSET UNITYSDK_OFFSET(0x1E44A770)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDINCLUDECHILDREN2_OFFSET UNITYSDK_OFFSET(0x1E44A8B0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDINCLUDECHILDREN3_OFFSET UNITYSDK_OFFSET(0x1E44A9F0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDINCLUDECHILDREN4_OFFSET UNITYSDK_OFFSET(0x1E44AB30)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMNAME0_OFFSET UNITYSDK_OFFSET(0x1E44A5D0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMNAME1_OFFSET UNITYSDK_OFFSET(0x1E44A710)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMNAME2_OFFSET UNITYSDK_OFFSET(0x1E44A850)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMNAME3_OFFSET UNITYSDK_OFFSET(0x1E44A990)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMNAME4_OFFSET UNITYSDK_OFFSET(0x1E44AAD0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMTYPE0_OFFSET UNITYSDK_OFFSET(0x1E44A650)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMTYPE1_OFFSET UNITYSDK_OFFSET(0x1E44A790)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMTYPE2_OFFSET UNITYSDK_OFFSET(0x1E44A8D0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMTYPE3_OFFSET UNITYSDK_OFFSET(0x1E44AA10)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMTYPE4_OFFSET UNITYSDK_OFFSET(0x1E44AB50)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDTARGETNODE0_OFFSET UNITYSDK_OFFSET(0x1E44A610)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDTARGETNODE1_OFFSET UNITYSDK_OFFSET(0x1E44A750)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDTARGETNODE2_OFFSET UNITYSDK_OFFSET(0x1E44A890)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDTARGETNODE3_OFFSET UNITYSDK_OFFSET(0x1E44A9D0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDTARGETNODE4_OFFSET UNITYSDK_OFFSET(0x1E44AB10)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDVECTOR0_OFFSET UNITYSDK_OFFSET(0x1E44A590)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDVECTOR1_OFFSET UNITYSDK_OFFSET(0x1E44A6D0)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDVECTOR2_OFFSET UNITYSDK_OFFSET(0x1E44A810)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDVECTOR3_OFFSET UNITYSDK_OFFSET(0x1E44A950)
#define MATERIALPARAMETERREWRITER_SET_ANIMATEDVECTOR4_OFFSET UNITYSDK_OFFSET(0x1E44AA90)
#define MATERIALPARAMETERREWRITER_SET_COLORINTENSITY0_OFFSET UNITYSDK_OFFSET(0x1E44A570)
#define MATERIALPARAMETERREWRITER_SET_COLORINTENSITY1_OFFSET UNITYSDK_OFFSET(0x1E44A6B0)
#define MATERIALPARAMETERREWRITER_SET_COLORINTENSITY2_OFFSET UNITYSDK_OFFSET(0x1E44A7F0)
#define MATERIALPARAMETERREWRITER_SET_COLORINTENSITY3_OFFSET UNITYSDK_OFFSET(0x1E44A930)
#define MATERIALPARAMETERREWRITER_SET_COLORINTENSITY4_OFFSET UNITYSDK_OFFSET(0x1E44AA70)
#define MATERIALPARAMETERREWRITER_SET_ENABLEJOB_OFFSET UNITYSDK_OFFSET(0x1E4454F0)
#define MATERIALPARAMETERREWRITER_SLOTAPPLIESTORENDERER_OFFSET UNITYSDK_OFFSET(0x1E44A1E0)
#define MATERIALPARAMETERREWRITER_UNREGISTERJOBREWRITER_OFFSET UNITYSDK_OFFSET(0x1E4463F0)
#define MATERIALPARAMETERREWRITER_UPDATEINJOB_OFFSET UNITYSDK_OFFSET(0x1E448A60)
#define MATERIALPARAMETERREWRITER_VALIDATEPARAMNAME_OFFSET UNITYSDK_OFFSET(0x1E44A390)
#define MATERIALPARAMETERREWRITER_VECTOREQUALS_OFFSET UNITYSDK_OFFSET(0x1E44C940)
#define MATERIALPARAMETERREWRITER_WRITEPARAMSTOMPB_OFFSET UNITYSDK_OFFSET(0x1E44C440)
#define MATERIALPARAMETERREWRITER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E44D4D0)
#define MATERIALPARAMETERREWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x1E44CC70)

inline static constexpr unsigned int MaterialParameterRewriter_TypeDefinitionIndex = 28162;

class MaterialParameterRewriter : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>** StaticGet__propertyIdCache()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MaterialParameterRewriter_TypeDefinitionIndex)->GetStaticField(0x23050);
	}
	static ::System::Collections::Generic::List_1<::MaterialParameterRewriter*>** StaticGet__jobRewriters()
	{
		return (::System::Collections::Generic::List_1<::MaterialParameterRewriter*>**)Il2CppClass::FromTypeDefinitionIndex(MaterialParameterRewriter_TypeDefinitionIndex)->GetStaticField(0x23058);
	}
	static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MaterialParameterRewriter*>*>** StaticGet__jobGroups()
	{
		return (::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MaterialParameterRewriter*>*>**)Il2CppClass::FromTypeDefinitionIndex(MaterialParameterRewriter_TypeDefinitionIndex)->GetStaticField(0x23060);
	}
	static ::System::Collections::Generic::List_1<::MaterialParameterRewriter*>** StaticGet__dirtyJobRewriters()
	{
		return (::System::Collections::Generic::List_1<::MaterialParameterRewriter*>**)Il2CppClass::FromTypeDefinitionIndex(MaterialParameterRewriter_TypeDefinitionIndex)->GetStaticField(0x23068);
	}
	static ::Unity::Collections::NativeQueue_1<::System::Int32>* StaticGet__jobBindingChanges()
	{
		return (::Unity::Collections::NativeQueue_1<::System::Int32>*)Il2CppClass::FromTypeDefinitionIndex(MaterialParameterRewriter_TypeDefinitionIndex)->GetStaticField(0x54A0);
	}
	static ::Unity::Jobs::JobHandle* StaticGet__rewriterJobHandle()
	{
		return (::Unity::Jobs::JobHandle*)Il2CppClass::FromTypeDefinitionIndex(MaterialParameterRewriter_TypeDefinitionIndex)->GetStaticField(0x54B8);
	}
	static ::System::Boolean* StaticGet__enableJob()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MaterialParameterRewriter_TypeDefinitionIndex)->GetStaticField(0x54C8);
	}
	static ::System::Boolean* StaticGet__jobScheduled()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MaterialParameterRewriter_TypeDefinitionIndex)->GetStaticField(0x54C9);
	}
	static ::System::Boolean* StaticGet__jobGroupsDirty()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MaterialParameterRewriter_TypeDefinitionIndex)->GetStaticField(0x54CA);
	}
	// static const ::System::Int32 ExtSlotGroupCapacity = 0xC; // 0x0
	// static const ::System::Int32 LegacySlotCapacity = 0x5; // 0x0
	::Il2CppArray<::System::String*>* _extFloatKeywords; // 0x18
	::Il2CppArray<::System::String*>* _extColorKeywords; // 0x20
	::Il2CppArray<::System::String*>* _extVectorKeywords; // 0x28
	::Il2CppArray<::System::Object*>* _extFloatSlotsBuffer; // 0x30
	::Il2CppArray<::System::Object*>* _extColorSlotsBuffer; // 0x38
	::Il2CppArray<::System::Object*>* _extVectorSlotsBuffer; // 0x40
	::Il2CppArray<::System::Int32>* _extFloatSlotIndices; // 0x48
	::Il2CppArray<::System::Int32>* _extColorSlotIndices; // 0x50
	::Il2CppArray<::System::Int32>* _extVectorSlotIndices; // 0x58
	::Il2CppArray<::System::Int32>* _extFloatSlotIds; // 0x60
	::Il2CppArray<::System::Int32>* _extColorSlotIds; // 0x68
	::Il2CppArray<::System::Int32>* _extVectorSlotIds; // 0x70
	::System::Boolean _extColorEnabled0; // 0x78
	::System::Byte _padding0[0x7];
	::System::String* _extColorParamName0; // 0x80
	::UnityEngine::Color _extColorValue0; // 0x88
	::System::Single _extColorIntensity0; // 0x98
	::MaterialParameterRewriter_ApplicationScope _extColorScope0; // 0x9C
	::UnityEngine::Transform* _extColorTargetNode0; // 0xA0
	::System::Boolean _extColorIncludeChildren0; // 0xA8
	::System::Boolean _extColorEnabled1; // 0xA9
	::System::Byte _padding1[0x6];
	::System::String* _extColorParamName1; // 0xB0
	::UnityEngine::Color _extColorValue1; // 0xB8
	::System::Single _extColorIntensity1; // 0xC8
	::MaterialParameterRewriter_ApplicationScope _extColorScope1; // 0xCC
	::UnityEngine::Transform* _extColorTargetNode1; // 0xD0
	::System::Boolean _extColorIncludeChildren1; // 0xD8
	::System::Boolean _extColorEnabled2; // 0xD9
	::System::Byte _padding2[0x6];
	::System::String* _extColorParamName2; // 0xE0
	::UnityEngine::Color _extColorValue2; // 0xE8
	::System::Single _extColorIntensity2; // 0xF8
	::MaterialParameterRewriter_ApplicationScope _extColorScope2; // 0xFC
	::UnityEngine::Transform* _extColorTargetNode2; // 0x100
	::System::Boolean _extColorIncludeChildren2; // 0x108
	::System::Boolean _extColorEnabled3; // 0x109
	::System::Byte _padding3[0x6];
	::System::String* _extColorParamName3; // 0x110
	::UnityEngine::Color _extColorValue3; // 0x118
	::System::Single _extColorIntensity3; // 0x128
	::MaterialParameterRewriter_ApplicationScope _extColorScope3; // 0x12C
	::UnityEngine::Transform* _extColorTargetNode3; // 0x130
	::System::Boolean _extColorIncludeChildren3; // 0x138
	::System::Boolean _extColorEnabled4; // 0x139
	::System::Byte _padding4[0x6];
	::System::String* _extColorParamName4; // 0x140
	::UnityEngine::Color _extColorValue4; // 0x148
	::System::Single _extColorIntensity4; // 0x158
	::MaterialParameterRewriter_ApplicationScope _extColorScope4; // 0x15C
	::UnityEngine::Transform* _extColorTargetNode4; // 0x160
	::System::Boolean _extColorIncludeChildren4; // 0x168
	::System::Boolean _extColorEnabled5; // 0x169
	::System::Byte _padding5[0x6];
	::System::String* _extColorParamName5; // 0x170
	::UnityEngine::Color _extColorValue5; // 0x178
	::System::Single _extColorIntensity5; // 0x188
	::MaterialParameterRewriter_ApplicationScope _extColorScope5; // 0x18C
	::UnityEngine::Transform* _extColorTargetNode5; // 0x190
	::System::Boolean _extColorIncludeChildren5; // 0x198
	::System::Boolean _extColorEnabled6; // 0x199
	::System::Byte _padding6[0x6];
	::System::String* _extColorParamName6; // 0x1A0
	::UnityEngine::Color _extColorValue6; // 0x1A8
	::System::Single _extColorIntensity6; // 0x1B8
	::MaterialParameterRewriter_ApplicationScope _extColorScope6; // 0x1BC
	::UnityEngine::Transform* _extColorTargetNode6; // 0x1C0
	::System::Boolean _extColorIncludeChildren6; // 0x1C8
	::System::Boolean _extColorEnabled7; // 0x1C9
	::System::Byte _padding7[0x6];
	::System::String* _extColorParamName7; // 0x1D0
	::UnityEngine::Color _extColorValue7; // 0x1D8
	::System::Single _extColorIntensity7; // 0x1E8
	::MaterialParameterRewriter_ApplicationScope _extColorScope7; // 0x1EC
	::UnityEngine::Transform* _extColorTargetNode7; // 0x1F0
	::System::Boolean _extColorIncludeChildren7; // 0x1F8
	::System::Boolean _extColorEnabled8; // 0x1F9
	::System::Byte _padding8[0x6];
	::System::String* _extColorParamName8; // 0x200
	::UnityEngine::Color _extColorValue8; // 0x208
	::System::Single _extColorIntensity8; // 0x218
	::MaterialParameterRewriter_ApplicationScope _extColorScope8; // 0x21C
	::UnityEngine::Transform* _extColorTargetNode8; // 0x220
	::System::Boolean _extColorIncludeChildren8; // 0x228
	::System::Boolean _extColorEnabled9; // 0x229
	::System::Byte _padding9[0x6];
	::System::String* _extColorParamName9; // 0x230
	::UnityEngine::Color _extColorValue9; // 0x238
	::System::Single _extColorIntensity9; // 0x248
	::MaterialParameterRewriter_ApplicationScope _extColorScope9; // 0x24C
	::UnityEngine::Transform* _extColorTargetNode9; // 0x250
	::System::Boolean _extColorIncludeChildren9; // 0x258
	::System::Boolean _extColorEnabled10; // 0x259
	::System::Byte _padding10[0x6];
	::System::String* _extColorParamName10; // 0x260
	::UnityEngine::Color _extColorValue10; // 0x268
	::System::Single _extColorIntensity10; // 0x278
	::MaterialParameterRewriter_ApplicationScope _extColorScope10; // 0x27C
	::UnityEngine::Transform* _extColorTargetNode10; // 0x280
	::System::Boolean _extColorIncludeChildren10; // 0x288
	::System::Boolean _extColorEnabled11; // 0x289
	::System::Byte _padding11[0x6];
	::System::String* _extColorParamName11; // 0x290
	::UnityEngine::Color _extColorValue11; // 0x298
	::System::Single _extColorIntensity11; // 0x2A8
	::MaterialParameterRewriter_ApplicationScope _extColorScope11; // 0x2AC
	::UnityEngine::Transform* _extColorTargetNode11; // 0x2B0
	::System::Boolean _extColorIncludeChildren11; // 0x2B8
	::System::Boolean _extFloatEnabled0; // 0x2B9
	::System::Byte _padding12[0x6];
	::System::String* _extFloatParamName0; // 0x2C0
	::System::Single _extFloatValue0; // 0x2C8
	::MaterialParameterRewriter_ApplicationScope _extFloatScope0; // 0x2CC
	::UnityEngine::Transform* _extFloatTargetNode0; // 0x2D0
	::System::Boolean _extFloatIncludeChildren0; // 0x2D8
	::System::Boolean _extFloatEnabled1; // 0x2D9
	::System::Byte _padding13[0x6];
	::System::String* _extFloatParamName1; // 0x2E0
	::System::Single _extFloatValue1; // 0x2E8
	::MaterialParameterRewriter_ApplicationScope _extFloatScope1; // 0x2EC
	::UnityEngine::Transform* _extFloatTargetNode1; // 0x2F0
	::System::Boolean _extFloatIncludeChildren1; // 0x2F8
	::System::Boolean _extFloatEnabled2; // 0x2F9
	::System::Byte _padding14[0x6];
	::System::String* _extFloatParamName2; // 0x300
	::System::Single _extFloatValue2; // 0x308
	::MaterialParameterRewriter_ApplicationScope _extFloatScope2; // 0x30C
	::UnityEngine::Transform* _extFloatTargetNode2; // 0x310
	::System::Boolean _extFloatIncludeChildren2; // 0x318
	::System::Boolean _extFloatEnabled3; // 0x319
	::System::Byte _padding15[0x6];
	::System::String* _extFloatParamName3; // 0x320
	::System::Single _extFloatValue3; // 0x328
	::MaterialParameterRewriter_ApplicationScope _extFloatScope3; // 0x32C
	::UnityEngine::Transform* _extFloatTargetNode3; // 0x330
	::System::Boolean _extFloatIncludeChildren3; // 0x338
	::System::Boolean _extFloatEnabled4; // 0x339
	::System::Byte _padding16[0x6];
	::System::String* _extFloatParamName4; // 0x340
	::System::Single _extFloatValue4; // 0x348
	::MaterialParameterRewriter_ApplicationScope _extFloatScope4; // 0x34C
	::UnityEngine::Transform* _extFloatTargetNode4; // 0x350
	::System::Boolean _extFloatIncludeChildren4; // 0x358
	::System::Boolean _extFloatEnabled5; // 0x359
	::System::Byte _padding17[0x6];
	::System::String* _extFloatParamName5; // 0x360
	::System::Single _extFloatValue5; // 0x368
	::MaterialParameterRewriter_ApplicationScope _extFloatScope5; // 0x36C
	::UnityEngine::Transform* _extFloatTargetNode5; // 0x370
	::System::Boolean _extFloatIncludeChildren5; // 0x378
	::System::Boolean _extFloatEnabled6; // 0x379
	::System::Byte _padding18[0x6];
	::System::String* _extFloatParamName6; // 0x380
	::System::Single _extFloatValue6; // 0x388
	::MaterialParameterRewriter_ApplicationScope _extFloatScope6; // 0x38C
	::UnityEngine::Transform* _extFloatTargetNode6; // 0x390
	::System::Boolean _extFloatIncludeChildren6; // 0x398
	::System::Boolean _extFloatEnabled7; // 0x399
	::System::Byte _padding19[0x6];
	::System::String* _extFloatParamName7; // 0x3A0
	::System::Single _extFloatValue7; // 0x3A8
	::MaterialParameterRewriter_ApplicationScope _extFloatScope7; // 0x3AC
	::UnityEngine::Transform* _extFloatTargetNode7; // 0x3B0
	::System::Boolean _extFloatIncludeChildren7; // 0x3B8
	::System::Boolean _extFloatEnabled8; // 0x3B9
	::System::Byte _padding20[0x6];
	::System::String* _extFloatParamName8; // 0x3C0
	::System::Single _extFloatValue8; // 0x3C8
	::MaterialParameterRewriter_ApplicationScope _extFloatScope8; // 0x3CC
	::UnityEngine::Transform* _extFloatTargetNode8; // 0x3D0
	::System::Boolean _extFloatIncludeChildren8; // 0x3D8
	::System::Boolean _extFloatEnabled9; // 0x3D9
	::System::Byte _padding21[0x6];
	::System::String* _extFloatParamName9; // 0x3E0
	::System::Single _extFloatValue9; // 0x3E8
	::MaterialParameterRewriter_ApplicationScope _extFloatScope9; // 0x3EC
	::UnityEngine::Transform* _extFloatTargetNode9; // 0x3F0
	::System::Boolean _extFloatIncludeChildren9; // 0x3F8
	::System::Boolean _extFloatEnabled10; // 0x3F9
	::System::Byte _padding22[0x6];
	::System::String* _extFloatParamName10; // 0x400
	::System::Single _extFloatValue10; // 0x408
	::MaterialParameterRewriter_ApplicationScope _extFloatScope10; // 0x40C
	::UnityEngine::Transform* _extFloatTargetNode10; // 0x410
	::System::Boolean _extFloatIncludeChildren10; // 0x418
	::System::Boolean _extFloatEnabled11; // 0x419
	::System::Byte _padding23[0x6];
	::System::String* _extFloatParamName11; // 0x420
	::System::Single _extFloatValue11; // 0x428
	::MaterialParameterRewriter_ApplicationScope _extFloatScope11; // 0x42C
	::UnityEngine::Transform* _extFloatTargetNode11; // 0x430
	::System::Boolean _extFloatIncludeChildren11; // 0x438
	::System::Boolean _extVectorEnabled0; // 0x439
	::System::Byte _padding24[0x6];
	::System::String* _extVectorParamName0; // 0x440
	::UnityEngine::Vector4 _extVectorValue0; // 0x448
	::MaterialParameterRewriter_ApplicationScope _extVectorScope0; // 0x458
	::System::Byte _padding25[0x4];
	::UnityEngine::Transform* _extVectorTargetNode0; // 0x460
	::System::Boolean _extVectorIncludeChildren0; // 0x468
	::System::Boolean _extVectorEnabled1; // 0x469
	::System::Byte _padding26[0x6];
	::System::String* _extVectorParamName1; // 0x470
	::UnityEngine::Vector4 _extVectorValue1; // 0x478
	::MaterialParameterRewriter_ApplicationScope _extVectorScope1; // 0x488
	::System::Byte _padding27[0x4];
	::UnityEngine::Transform* _extVectorTargetNode1; // 0x490
	::System::Boolean _extVectorIncludeChildren1; // 0x498
	::System::Boolean _extVectorEnabled2; // 0x499
	::System::Byte _padding28[0x6];
	::System::String* _extVectorParamName2; // 0x4A0
	::UnityEngine::Vector4 _extVectorValue2; // 0x4A8
	::MaterialParameterRewriter_ApplicationScope _extVectorScope2; // 0x4B8
	::System::Byte _padding29[0x4];
	::UnityEngine::Transform* _extVectorTargetNode2; // 0x4C0
	::System::Boolean _extVectorIncludeChildren2; // 0x4C8
	::System::Boolean _extVectorEnabled3; // 0x4C9
	::System::Byte _padding30[0x6];
	::System::String* _extVectorParamName3; // 0x4D0
	::UnityEngine::Vector4 _extVectorValue3; // 0x4D8
	::MaterialParameterRewriter_ApplicationScope _extVectorScope3; // 0x4E8
	::System::Byte _padding31[0x4];
	::UnityEngine::Transform* _extVectorTargetNode3; // 0x4F0
	::System::Boolean _extVectorIncludeChildren3; // 0x4F8
	::System::Boolean _extVectorEnabled4; // 0x4F9
	::System::Byte _padding32[0x6];
	::System::String* _extVectorParamName4; // 0x500
	::UnityEngine::Vector4 _extVectorValue4; // 0x508
	::MaterialParameterRewriter_ApplicationScope _extVectorScope4; // 0x518
	::System::Byte _padding33[0x4];
	::UnityEngine::Transform* _extVectorTargetNode4; // 0x520
	::System::Boolean _extVectorIncludeChildren4; // 0x528
	::System::Boolean _extVectorEnabled5; // 0x529
	::System::Byte _padding34[0x6];
	::System::String* _extVectorParamName5; // 0x530
	::UnityEngine::Vector4 _extVectorValue5; // 0x538
	::MaterialParameterRewriter_ApplicationScope _extVectorScope5; // 0x548
	::System::Byte _padding35[0x4];
	::UnityEngine::Transform* _extVectorTargetNode5; // 0x550
	::System::Boolean _extVectorIncludeChildren5; // 0x558
	::System::Boolean _extVectorEnabled6; // 0x559
	::System::Byte _padding36[0x6];
	::System::String* _extVectorParamName6; // 0x560
	::UnityEngine::Vector4 _extVectorValue6; // 0x568
	::MaterialParameterRewriter_ApplicationScope _extVectorScope6; // 0x578
	::System::Byte _padding37[0x4];
	::UnityEngine::Transform* _extVectorTargetNode6; // 0x580
	::System::Boolean _extVectorIncludeChildren6; // 0x588
	::System::Boolean _extVectorEnabled7; // 0x589
	::System::Byte _padding38[0x6];
	::System::String* _extVectorParamName7; // 0x590
	::UnityEngine::Vector4 _extVectorValue7; // 0x598
	::MaterialParameterRewriter_ApplicationScope _extVectorScope7; // 0x5A8
	::System::Byte _padding39[0x4];
	::UnityEngine::Transform* _extVectorTargetNode7; // 0x5B0
	::System::Boolean _extVectorIncludeChildren7; // 0x5B8
	::System::Boolean _extVectorEnabled8; // 0x5B9
	::System::Byte _padding40[0x6];
	::System::String* _extVectorParamName8; // 0x5C0
	::UnityEngine::Vector4 _extVectorValue8; // 0x5C8
	::MaterialParameterRewriter_ApplicationScope _extVectorScope8; // 0x5D8
	::System::Byte _padding41[0x4];
	::UnityEngine::Transform* _extVectorTargetNode8; // 0x5E0
	::System::Boolean _extVectorIncludeChildren8; // 0x5E8
	::System::Boolean _extVectorEnabled9; // 0x5E9
	::System::Byte _padding42[0x6];
	::System::String* _extVectorParamName9; // 0x5F0
	::UnityEngine::Vector4 _extVectorValue9; // 0x5F8
	::MaterialParameterRewriter_ApplicationScope _extVectorScope9; // 0x608
	::System::Byte _padding43[0x4];
	::UnityEngine::Transform* _extVectorTargetNode9; // 0x610
	::System::Boolean _extVectorIncludeChildren9; // 0x618
	::System::Boolean _extVectorEnabled10; // 0x619
	::System::Byte _padding44[0x6];
	::System::String* _extVectorParamName10; // 0x620
	::UnityEngine::Vector4 _extVectorValue10; // 0x628
	::MaterialParameterRewriter_ApplicationScope _extVectorScope10; // 0x638
	::System::Byte _padding45[0x4];
	::UnityEngine::Transform* _extVectorTargetNode10; // 0x640
	::System::Boolean _extVectorIncludeChildren10; // 0x648
	::System::Boolean _extVectorEnabled11; // 0x649
	::System::Byte _padding46[0x6];
	::System::String* _extVectorParamName11; // 0x650
	::UnityEngine::Vector4 _extVectorValue11; // 0x658
	::MaterialParameterRewriter_ApplicationScope _extVectorScope11; // 0x668
	::System::Byte _padding47[0x4];
	::UnityEngine::Transform* _extVectorTargetNode11; // 0x670
	::System::Boolean _extVectorIncludeChildren11; // 0x678
	::System::Boolean _jobRegistered; // 0x679
	::System::Boolean _jobQueuedDirty; // 0x67A
	::System::Byte _padding48[0x5];
	::Il2CppArray<::System::Object*>* _jobParams; // 0x680
	::Il2CppArray<::System::Object*>* _jobBindings; // 0x688
	::System::Collections::Generic::List_1<::System::Object*>* _jobRenderers; // 0x690
	::Unity::Collections::NativeArray_1<::UnityEngine::NAPBatch::MaterialBatchJobItem> _jobItems; // 0x698
	::System::Byte _padding49[0x8];
	::MaterialParameterRewriter_RewriterMode _jobMode; // 0x6A8
	::System::Int32 _jobParamCount; // 0x6AC
	::System::Int32 _jobInstanceId; // 0x6B0
	::System::Int32 _jobRegistryIndex; // 0x6B4
	::System::Boolean _jobChangedBindings; // 0x6B8
	::System::Boolean _jobNeedsKeywords; // 0x6B9
	::System::Byte _padding50[0x6];
	::System::UInt64 _jobKeywordMask; // 0x6C0
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* _tmpKeywordMaterials; // 0x6C8
	::System::Boolean tickEveryFrame; // 0x6D0
	::System::Boolean _animatedEnabled0; // 0x6D1
	::System::Byte _padding51[0x6];
	::System::String* _animatedParamName0; // 0x6D8
	::MaterialParameterRewriter_ParameterType _paramType0; // 0x6E0
	::System::Single _animatedFloat0; // 0x6E4
	::UnityEngine::Color _animatedColor0; // 0x6E8
	::System::Single _colorIntensity0; // 0x6F8
	::UnityEngine::Vector4 _animatedVector0; // 0x6FC
	::MaterialParameterRewriter_ApplicationScope _applicationScope0; // 0x70C
	::UnityEngine::Transform* _targetNode0; // 0x710
	::System::Boolean _includeChildren0; // 0x718
	::System::Boolean _animatedEnabled1; // 0x719
	::System::Byte _padding52[0x6];
	::System::String* _animatedParamName1; // 0x720
	::MaterialParameterRewriter_ParameterType _paramType1; // 0x728
	::System::Single _animatedFloat1; // 0x72C
	::UnityEngine::Color _animatedColor1; // 0x730
	::System::Single _colorIntensity1; // 0x740
	::UnityEngine::Vector4 _animatedVector1; // 0x744
	::MaterialParameterRewriter_ApplicationScope _applicationScope1; // 0x754
	::UnityEngine::Transform* _targetNode1; // 0x758
	::System::Boolean _includeChildren1; // 0x760
	::System::Boolean _animatedEnabled2; // 0x761
	::System::Byte _padding53[0x6];
	::System::String* _animatedParamName2; // 0x768
	::MaterialParameterRewriter_ParameterType _paramType2; // 0x770
	::System::Single _animatedFloat2; // 0x774
	::UnityEngine::Color _animatedColor2; // 0x778
	::System::Single _colorIntensity2; // 0x788
	::UnityEngine::Vector4 _animatedVector2; // 0x78C
	::MaterialParameterRewriter_ApplicationScope _applicationScope2; // 0x79C
	::UnityEngine::Transform* _targetNode2; // 0x7A0
	::System::Boolean _includeChildren2; // 0x7A8
	::System::Boolean _animatedEnabled3; // 0x7A9
	::System::Byte _padding54[0x6];
	::System::String* _animatedParamName3; // 0x7B0
	::MaterialParameterRewriter_ParameterType _paramType3; // 0x7B8
	::System::Single _animatedFloat3; // 0x7BC
	::UnityEngine::Color _animatedColor3; // 0x7C0
	::System::Single _colorIntensity3; // 0x7D0
	::UnityEngine::Vector4 _animatedVector3; // 0x7D4
	::MaterialParameterRewriter_ApplicationScope _applicationScope3; // 0x7E4
	::UnityEngine::Transform* _targetNode3; // 0x7E8
	::System::Boolean _includeChildren3; // 0x7F0
	::System::Boolean _animatedEnabled4; // 0x7F1
	::System::Byte _padding55[0x6];
	::System::String* _animatedParamName4; // 0x7F8
	::MaterialParameterRewriter_ParameterType _paramType4; // 0x800
	::System::Single _animatedFloat4; // 0x804
	::UnityEngine::Color _animatedColor4; // 0x808
	::System::Single _colorIntensity4; // 0x818
	::UnityEngine::Vector4 _animatedVector4; // 0x81C
	::MaterialParameterRewriter_ApplicationScope _applicationScope4; // 0x82C
	::UnityEngine::Transform* _targetNode4; // 0x830
	::System::Boolean _includeChildren4; // 0x838
	::System::Boolean editModeLiveApply; // 0x839
	::System::Byte _padding56[0x6];
	::Il2CppArray<::System::String*>* _legacyKeywords; // 0x840
	::MaterialParameterRewriter_RewriterMode _mode; // 0x848
	::System::Byte _padding57[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* _tmpAllChildRenderers; // 0x850
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* _rendererBuffer; // 0x858
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* _tmpStaleMpbKeys; // 0x860
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::UnityEngine::MaterialPropertyBlock*>* _mpbCache; // 0x868
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* _tmpMaterialsForCommit; // 0x870
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* _cachedChildRenderers; // 0x878
	::System::Boolean _childRenderersDirty; // 0x880
	::System::Boolean _mpbDirty; // 0x881

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER__CCTOR_OFFSET))();
	}

	::System::Void CollectExportedParams(::System::Collections::Generic::List_1<::System::Object*>* result)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_COLLECTEXPORTEDPARAMS_OFFSET))(this, result);
	}

	::System::Void AddLegacyExportedParam(::System::Collections::Generic::List_1<::System::Object*>* result, ::System::String* paramName, ::MaterialParameterRewriter_ParameterType paramType, ::System::Single floatValue, ::UnityEngine::Color colorValue, ::System::Single colorIntensity, ::UnityEngine::Vector4 vectorValue, ::System::Boolean enabled, ::MaterialParameterRewriter_ApplicationScope scope, ::UnityEngine::Transform* targetNode, ::System::Boolean includeChildren)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::String*, ::MaterialParameterRewriter_ParameterType, ::System::Single, ::UnityEngine::Color, ::System::Single, ::UnityEngine::Vector4, ::System::Boolean, ::MaterialParameterRewriter_ApplicationScope, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_ADDLEGACYEXPORTEDPARAM_OFFSET))(this, result, paramName, paramType, floatValue, colorValue, colorIntensity, vectorValue, enabled, scope, targetNode, includeChildren);
	}

	::System::Boolean AppliesToRenderer(::MaterialParameterRewriter_ExportedParam& param, ::UnityEngine::Renderer* targetRenderer)
	{
		return ((::System::Boolean(*)(::PVOID, ::MaterialParameterRewriter_ExportedParam&, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLIESTORENDERER_OFFSET))(this, param, targetRenderer);
	}

	static ::System::Void ApplyExportedParamToMPB(::UnityEngine::MaterialPropertyBlock* block, ::MaterialParameterRewriter_ExportedParam& param)
	{
		return ((::System::Void(*)(::UnityEngine::MaterialPropertyBlock*, ::MaterialParameterRewriter_ExportedParam&))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLYEXPORTEDPARAMTOMPB_OFFSET))(block, param);
	}

	static ::System::String* Keyword(::Il2CppArray<::System::String*>* keywords, ::System::Int32 index)
	{
		return ((::System::String*(*)(::Il2CppArray<::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_KEYWORD_OFFSET))(keywords, index);
	}

	::Il2CppArray<::System::Object*>* CollectExtFloatSlots()
	{
		return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_COLLECTEXTFLOATSLOTS_OFFSET))(this);
	}

	::Il2CppArray<::System::Object*>* CollectExtColorSlots()
	{
		return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_COLLECTEXTCOLORSLOTS_OFFSET))(this);
	}

	::Il2CppArray<::System::Object*>* CollectExtVectorSlots()
	{
		return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_COLLECTEXTVECTORSLOTS_OFFSET))(this);
	}

	::MaterialParameterRewriter_ExtSlotSelection SelectExtendedSlots(::Il2CppArray<::System::Object*>* floatSlots, ::Il2CppArray<::System::Object*>* colorSlots, ::Il2CppArray<::System::Object*>* vectorSlots)
	{
		return ((::MaterialParameterRewriter_ExtSlotSelection(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SELECTEXTENDEDSLOTS_OFFSET))(this, floatSlots, colorSlots, vectorSlots);
	}

	::System::Void ApplySelectedExtendedGlobalParamsToMPB(::UnityEngine::MaterialPropertyBlock* mpb, ::Il2CppArray<::System::Object*>* floatSlots, ::Il2CppArray<::System::Object*>* colorSlots, ::Il2CppArray<::System::Object*>* vectorSlots, ::MaterialParameterRewriter_ExtSlotSelection& selection)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*, ::MaterialParameterRewriter_ExtSlotSelection&))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLYSELECTEDEXTENDEDGLOBALPARAMSTOMPB_OFFSET))(this, mpb, floatSlots, colorSlots, vectorSlots, selection);
	}

	::System::Void ApplySelectedExtendedNodeParamsToRenderer(::UnityEngine::Renderer* r, ::UnityEngine::MaterialPropertyBlock* mpb, ::Il2CppArray<::System::Object*>* floatSlots, ::Il2CppArray<::System::Object*>* colorSlots, ::Il2CppArray<::System::Object*>* vectorSlots, ::MaterialParameterRewriter_ExtSlotSelection& selection)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*, ::MaterialParameterRewriter_ExtSlotSelection&))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLYSELECTEDEXTENDEDNODEPARAMSTORENDERER_OFFSET))(this, r, mpb, floatSlots, colorSlots, vectorSlots, selection);
	}

	::System::Void ApplyExtendedGlobalParamsToMPB(::UnityEngine::MaterialPropertyBlock* mpb, ::Il2CppArray<::System::Object*>* floatSlots, ::Il2CppArray<::System::Object*>* colorSlots, ::Il2CppArray<::System::Object*>* vectorSlots)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLYEXTENDEDGLOBALPARAMSTOMPB_OFFSET))(this, mpb, floatSlots, colorSlots, vectorSlots);
	}

	::System::Void ApplyExtendedNodeParamsToRenderer(::UnityEngine::Renderer* r, ::UnityEngine::MaterialPropertyBlock* mpb, ::Il2CppArray<::System::Object*>* floatSlots, ::Il2CppArray<::System::Object*>* colorSlots, ::Il2CppArray<::System::Object*>* vectorSlots)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLYEXTENDEDNODEPARAMSTORENDERER_OFFSET))(this, r, mpb, floatSlots, colorSlots, vectorSlots);
	}

	static ::System::Boolean get_EnableJob()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ENABLEJOB_OFFSET))();
	}

	static ::System::Void set_EnableJob(::System::Boolean value)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ENABLEJOB_OFFSET))(value);
	}

	::System::Void RegisterJobRewriter()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_REGISTERJOBREWRITER_OFFSET))(this);
	}

	::System::Void UnregisterJobRewriter()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_UNREGISTERJOBREWRITER_OFFSET))(this);
	}

	::System::Void MarkJobDirty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_MARKJOBDIRTY_OFFSET))(this);
	}

	static ::System::Void BeginJob()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_BEGINJOB_OFFSET))();
	}

	static ::System::Void PrepareJobCache()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_PREPAREJOBCACHE_OFFSET))();
	}

	static ::System::Void SchedulePreparedJob()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SCHEDULEPREPAREDJOB_OFFSET))();
	}

	static ::System::Void CompleteJob()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_COMPLETEJOB_OFFSET))();
	}

	static ::System::Void EndJob()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_ENDJOB_OFFSET))();
	}

	::System::Void RebuildJobCache()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_REBUILDJOBCACHE_OFFSET))(this);
	}

	::System::Void UpdateInJob(::System::Object* bindingChanges)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_UPDATEINJOB_OFFSET))(this, bindingChanges);
	}

	::System::Void ApplyJobKeywords()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLYJOBKEYWORDS_OFFSET))(this);
	}

	::System::Int32 AppendJobItems(::System::UInt64 mask, ::System::Int32 count)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPENDJOBITEMS_OFFSET))(this, mask, count);
	}

	::System::Int32 CollectJobParams()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_COLLECTJOBPARAMS_OFFSET))(this);
	}

	::System::Void SetLegacyJobParam(::System::Int32 index, ::System::Boolean enabled, ::System::String* name, ::MaterialParameterRewriter_ParameterType type, ::System::Single f, ::UnityEngine::Color c, ::System::Single intensity, ::UnityEngine::Vector4 v, ::MaterialParameterRewriter_ApplicationScope scope, ::UnityEngine::Transform* target, ::System::Boolean children)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::String*, ::MaterialParameterRewriter_ParameterType, ::System::Single, ::UnityEngine::Color, ::System::Single, ::UnityEngine::Vector4, ::MaterialParameterRewriter_ApplicationScope, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SETLEGACYJOBPARAM_OFFSET))(this, index, enabled, name, type, f, c, intensity, v, scope, target, children);
	}

	::System::Void CollectLegacyJobParams()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_COLLECTLEGACYJOBPARAMS_OFFSET))(this);
	}

	static ::System::Int32 FindGroup(::Il2CppArray<::System::Int32>* parents, ::System::Int32 index)
	{
		return ((::System::Int32(*)(::Il2CppArray<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_FINDGROUP_OFFSET))(parents, index);
	}

	static ::System::Void RebuildJobGroups()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_REBUILDJOBGROUPS_OFFSET))();
	}

	::System::Int32 ApplyKeywordsToRenderer(::UnityEngine::Renderer* r, ::Il2CppArray<::System::Object*>* floatSlots, ::Il2CppArray<::System::Object*>* colorSlots, ::Il2CppArray<::System::Object*>* vectorSlots)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Renderer*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLYKEYWORDSTORENDERER_OFFSET))(this, r, floatSlots, colorSlots, vectorSlots);
	}

	::System::Boolean SlotAppliesToRenderer(::UnityEngine::Renderer* r, ::MaterialParameterRewriter_ApplicationScope scope, ::UnityEngine::Transform* targetNode, ::System::Boolean includeChildren)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*, ::MaterialParameterRewriter_ApplicationScope, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SLOTAPPLIESTORENDERER_OFFSET))(this, r, scope, targetNode, includeChildren);
	}

	::System::Boolean IsSlotActive(::System::Boolean enabled, ::System::String* paramName)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_ISSLOTACTIVE_OFFSET))(this, enabled, paramName);
	}

	::System::Void ClearKeywords(::System::Collections::Generic::List_1<::UnityEngine::Material*>* materials)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_CLEARKEYWORDS_OFFSET))(this, materials);
	}

	::System::Void SetKeywordsOff(::System::Collections::Generic::List_1<::UnityEngine::Material*>* materials, ::Il2CppArray<::System::String*>* keywords)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Material*>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SETKEYWORDSOFF_OFFSET))(this, materials, keywords);
	}

	::System::Void SetLegacyKeyword(::UnityEngine::Renderer* r, ::System::Int32 index, ::System::Boolean enabled, ::System::String* paramName, ::MaterialParameterRewriter_ParameterType type, ::System::Single value, ::MaterialParameterRewriter_ApplicationScope scope, ::UnityEngine::Transform* targetNode, ::System::Boolean includeChildren)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32, ::System::Boolean, ::System::String*, ::MaterialParameterRewriter_ParameterType, ::System::Single, ::MaterialParameterRewriter_ApplicationScope, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SETLEGACYKEYWORD_OFFSET))(this, r, index, enabled, paramName, type, value, scope, targetNode, includeChildren);
	}

	::System::Void SetKeyword(::System::Collections::Generic::List_1<::UnityEngine::Material*>* materials, ::System::String* keyword, ::System::Boolean open)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Material*>*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SETKEYWORD_OFFSET))(this, materials, keyword, open);
	}

	::System::Single get_AnimatedFloat0()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDFLOAT0_OFFSET))(this);
	}

	::System::Void set_AnimatedFloat0(::System::Single value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDFLOAT0_OFFSET))(this, value);
	}

	::UnityEngine::Color get_AnimatedColor0()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDCOLOR0_OFFSET))(this);
	}

	::System::Void set_AnimatedColor0(::UnityEngine::Color value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDCOLOR0_OFFSET))(this, value);
	}

	::System::Single get_ColorIntensity0()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_COLORINTENSITY0_OFFSET))(this);
	}

	::System::Void set_ColorIntensity0(::System::Single value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_COLORINTENSITY0_OFFSET))(this, value);
	}

	::UnityEngine::Vector4 get_AnimatedVector0()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDVECTOR0_OFFSET))(this);
	}

	::System::Void set_AnimatedVector0(::UnityEngine::Vector4 value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDVECTOR0_OFFSET))(this, value);
	}

	::System::Boolean get_AnimatedEnabled0()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDENABLED0_OFFSET))(this);
	}

	::System::Void set_AnimatedEnabled0(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDENABLED0_OFFSET))(this, value);
	}

	::System::String* get_AnimatedParamName0()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMNAME0_OFFSET))(this);
	}

	::System::Void set_AnimatedParamName0(::System::String* value)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMNAME0_OFFSET))(this, value);
	}

	::MaterialParameterRewriter_ApplicationScope get_AnimatedApplicationScope0()
	{
		return ((::MaterialParameterRewriter_ApplicationScope(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDAPPLICATIONSCOPE0_OFFSET))(this);
	}

	::System::Void set_AnimatedApplicationScope0(::MaterialParameterRewriter_ApplicationScope value)
	{
		return ((::System::Void(*)(::PVOID, ::MaterialParameterRewriter_ApplicationScope))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDAPPLICATIONSCOPE0_OFFSET))(this, value);
	}

	::UnityEngine::Transform* get_AnimatedTargetNode0()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDTARGETNODE0_OFFSET))(this);
	}

	::System::Void set_AnimatedTargetNode0(::UnityEngine::Transform* value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDTARGETNODE0_OFFSET))(this, value);
	}

	::System::Boolean get_AnimatedIncludeChildren0()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDINCLUDECHILDREN0_OFFSET))(this);
	}

	::System::Void set_AnimatedIncludeChildren0(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDINCLUDECHILDREN0_OFFSET))(this, value);
	}

	::MaterialParameterRewriter_ParameterType get_AnimatedParamType0()
	{
		return ((::MaterialParameterRewriter_ParameterType(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMTYPE0_OFFSET))(this);
	}

	::System::Void set_AnimatedParamType0(::MaterialParameterRewriter_ParameterType value)
	{
		return ((::System::Void(*)(::PVOID, ::MaterialParameterRewriter_ParameterType))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMTYPE0_OFFSET))(this, value);
	}

	::System::Single get_AnimatedFloat1()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDFLOAT1_OFFSET))(this);
	}

	::System::Void set_AnimatedFloat1(::System::Single value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDFLOAT1_OFFSET))(this, value);
	}

	::UnityEngine::Color get_AnimatedColor1()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDCOLOR1_OFFSET))(this);
	}

	::System::Void set_AnimatedColor1(::UnityEngine::Color value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDCOLOR1_OFFSET))(this, value);
	}

	::System::Single get_ColorIntensity1()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_COLORINTENSITY1_OFFSET))(this);
	}

	::System::Void set_ColorIntensity1(::System::Single value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_COLORINTENSITY1_OFFSET))(this, value);
	}

	::UnityEngine::Vector4 get_AnimatedVector1()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDVECTOR1_OFFSET))(this);
	}

	::System::Void set_AnimatedVector1(::UnityEngine::Vector4 value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDVECTOR1_OFFSET))(this, value);
	}

	::System::Boolean get_AnimatedEnabled1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDENABLED1_OFFSET))(this);
	}

	::System::Void set_AnimatedEnabled1(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDENABLED1_OFFSET))(this, value);
	}

	::System::String* get_AnimatedParamName1()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMNAME1_OFFSET))(this);
	}

	::System::Void set_AnimatedParamName1(::System::String* value)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMNAME1_OFFSET))(this, value);
	}

	::MaterialParameterRewriter_ApplicationScope get_AnimatedApplicationScope1()
	{
		return ((::MaterialParameterRewriter_ApplicationScope(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDAPPLICATIONSCOPE1_OFFSET))(this);
	}

	::System::Void set_AnimatedApplicationScope1(::MaterialParameterRewriter_ApplicationScope value)
	{
		return ((::System::Void(*)(::PVOID, ::MaterialParameterRewriter_ApplicationScope))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDAPPLICATIONSCOPE1_OFFSET))(this, value);
	}

	::UnityEngine::Transform* get_AnimatedTargetNode1()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDTARGETNODE1_OFFSET))(this);
	}

	::System::Void set_AnimatedTargetNode1(::UnityEngine::Transform* value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDTARGETNODE1_OFFSET))(this, value);
	}

	::System::Boolean get_AnimatedIncludeChildren1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDINCLUDECHILDREN1_OFFSET))(this);
	}

	::System::Void set_AnimatedIncludeChildren1(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDINCLUDECHILDREN1_OFFSET))(this, value);
	}

	::MaterialParameterRewriter_ParameterType get_AnimatedParamType1()
	{
		return ((::MaterialParameterRewriter_ParameterType(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMTYPE1_OFFSET))(this);
	}

	::System::Void set_AnimatedParamType1(::MaterialParameterRewriter_ParameterType value)
	{
		return ((::System::Void(*)(::PVOID, ::MaterialParameterRewriter_ParameterType))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMTYPE1_OFFSET))(this, value);
	}

	::System::Single get_AnimatedFloat2()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDFLOAT2_OFFSET))(this);
	}

	::System::Void set_AnimatedFloat2(::System::Single value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDFLOAT2_OFFSET))(this, value);
	}

	::UnityEngine::Color get_AnimatedColor2()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDCOLOR2_OFFSET))(this);
	}

	::System::Void set_AnimatedColor2(::UnityEngine::Color value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDCOLOR2_OFFSET))(this, value);
	}

	::System::Single get_ColorIntensity2()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_COLORINTENSITY2_OFFSET))(this);
	}

	::System::Void set_ColorIntensity2(::System::Single value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_COLORINTENSITY2_OFFSET))(this, value);
	}

	::UnityEngine::Vector4 get_AnimatedVector2()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDVECTOR2_OFFSET))(this);
	}

	::System::Void set_AnimatedVector2(::UnityEngine::Vector4 value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDVECTOR2_OFFSET))(this, value);
	}

	::System::Boolean get_AnimatedEnabled2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDENABLED2_OFFSET))(this);
	}

	::System::Void set_AnimatedEnabled2(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDENABLED2_OFFSET))(this, value);
	}

	::System::String* get_AnimatedParamName2()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMNAME2_OFFSET))(this);
	}

	::System::Void set_AnimatedParamName2(::System::String* value)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMNAME2_OFFSET))(this, value);
	}

	::MaterialParameterRewriter_ApplicationScope get_AnimatedApplicationScope2()
	{
		return ((::MaterialParameterRewriter_ApplicationScope(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDAPPLICATIONSCOPE2_OFFSET))(this);
	}

	::System::Void set_AnimatedApplicationScope2(::MaterialParameterRewriter_ApplicationScope value)
	{
		return ((::System::Void(*)(::PVOID, ::MaterialParameterRewriter_ApplicationScope))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDAPPLICATIONSCOPE2_OFFSET))(this, value);
	}

	::UnityEngine::Transform* get_AnimatedTargetNode2()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDTARGETNODE2_OFFSET))(this);
	}

	::System::Void set_AnimatedTargetNode2(::UnityEngine::Transform* value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDTARGETNODE2_OFFSET))(this, value);
	}

	::System::Boolean get_AnimatedIncludeChildren2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDINCLUDECHILDREN2_OFFSET))(this);
	}

	::System::Void set_AnimatedIncludeChildren2(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDINCLUDECHILDREN2_OFFSET))(this, value);
	}

	::MaterialParameterRewriter_ParameterType get_AnimatedParamType2()
	{
		return ((::MaterialParameterRewriter_ParameterType(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMTYPE2_OFFSET))(this);
	}

	::System::Void set_AnimatedParamType2(::MaterialParameterRewriter_ParameterType value)
	{
		return ((::System::Void(*)(::PVOID, ::MaterialParameterRewriter_ParameterType))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMTYPE2_OFFSET))(this, value);
	}

	::System::Single get_AnimatedFloat3()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDFLOAT3_OFFSET))(this);
	}

	::System::Void set_AnimatedFloat3(::System::Single value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDFLOAT3_OFFSET))(this, value);
	}

	::UnityEngine::Color get_AnimatedColor3()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDCOLOR3_OFFSET))(this);
	}

	::System::Void set_AnimatedColor3(::UnityEngine::Color value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDCOLOR3_OFFSET))(this, value);
	}

	::System::Single get_ColorIntensity3()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_COLORINTENSITY3_OFFSET))(this);
	}

	::System::Void set_ColorIntensity3(::System::Single value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_COLORINTENSITY3_OFFSET))(this, value);
	}

	::UnityEngine::Vector4 get_AnimatedVector3()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDVECTOR3_OFFSET))(this);
	}

	::System::Void set_AnimatedVector3(::UnityEngine::Vector4 value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDVECTOR3_OFFSET))(this, value);
	}

	::System::Boolean get_AnimatedEnabled3()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDENABLED3_OFFSET))(this);
	}

	::System::Void set_AnimatedEnabled3(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDENABLED3_OFFSET))(this, value);
	}

	::System::String* get_AnimatedParamName3()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMNAME3_OFFSET))(this);
	}

	::System::Void set_AnimatedParamName3(::System::String* value)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMNAME3_OFFSET))(this, value);
	}

	::MaterialParameterRewriter_ApplicationScope get_AnimatedApplicationScope3()
	{
		return ((::MaterialParameterRewriter_ApplicationScope(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDAPPLICATIONSCOPE3_OFFSET))(this);
	}

	::System::Void set_AnimatedApplicationScope3(::MaterialParameterRewriter_ApplicationScope value)
	{
		return ((::System::Void(*)(::PVOID, ::MaterialParameterRewriter_ApplicationScope))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDAPPLICATIONSCOPE3_OFFSET))(this, value);
	}

	::UnityEngine::Transform* get_AnimatedTargetNode3()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDTARGETNODE3_OFFSET))(this);
	}

	::System::Void set_AnimatedTargetNode3(::UnityEngine::Transform* value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDTARGETNODE3_OFFSET))(this, value);
	}

	::System::Boolean get_AnimatedIncludeChildren3()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDINCLUDECHILDREN3_OFFSET))(this);
	}

	::System::Void set_AnimatedIncludeChildren3(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDINCLUDECHILDREN3_OFFSET))(this, value);
	}

	::MaterialParameterRewriter_ParameterType get_AnimatedParamType3()
	{
		return ((::MaterialParameterRewriter_ParameterType(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMTYPE3_OFFSET))(this);
	}

	::System::Void set_AnimatedParamType3(::MaterialParameterRewriter_ParameterType value)
	{
		return ((::System::Void(*)(::PVOID, ::MaterialParameterRewriter_ParameterType))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMTYPE3_OFFSET))(this, value);
	}

	::System::Single get_AnimatedFloat4()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDFLOAT4_OFFSET))(this);
	}

	::System::Void set_AnimatedFloat4(::System::Single value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDFLOAT4_OFFSET))(this, value);
	}

	::UnityEngine::Color get_AnimatedColor4()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDCOLOR4_OFFSET))(this);
	}

	::System::Void set_AnimatedColor4(::UnityEngine::Color value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDCOLOR4_OFFSET))(this, value);
	}

	::System::Single get_ColorIntensity4()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_COLORINTENSITY4_OFFSET))(this);
	}

	::System::Void set_ColorIntensity4(::System::Single value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_COLORINTENSITY4_OFFSET))(this, value);
	}

	::UnityEngine::Vector4 get_AnimatedVector4()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDVECTOR4_OFFSET))(this);
	}

	::System::Void set_AnimatedVector4(::UnityEngine::Vector4 value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDVECTOR4_OFFSET))(this, value);
	}

	::System::Boolean get_AnimatedEnabled4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDENABLED4_OFFSET))(this);
	}

	::System::Void set_AnimatedEnabled4(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDENABLED4_OFFSET))(this, value);
	}

	::System::String* get_AnimatedParamName4()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMNAME4_OFFSET))(this);
	}

	::System::Void set_AnimatedParamName4(::System::String* value)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMNAME4_OFFSET))(this, value);
	}

	::MaterialParameterRewriter_ApplicationScope get_AnimatedApplicationScope4()
	{
		return ((::MaterialParameterRewriter_ApplicationScope(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDAPPLICATIONSCOPE4_OFFSET))(this);
	}

	::System::Void set_AnimatedApplicationScope4(::MaterialParameterRewriter_ApplicationScope value)
	{
		return ((::System::Void(*)(::PVOID, ::MaterialParameterRewriter_ApplicationScope))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDAPPLICATIONSCOPE4_OFFSET))(this, value);
	}

	::UnityEngine::Transform* get_AnimatedTargetNode4()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDTARGETNODE4_OFFSET))(this);
	}

	::System::Void set_AnimatedTargetNode4(::UnityEngine::Transform* value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDTARGETNODE4_OFFSET))(this, value);
	}

	::System::Boolean get_AnimatedIncludeChildren4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDINCLUDECHILDREN4_OFFSET))(this);
	}

	::System::Void set_AnimatedIncludeChildren4(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDINCLUDECHILDREN4_OFFSET))(this, value);
	}

	::MaterialParameterRewriter_ParameterType get_AnimatedParamType4()
	{
		return ((::MaterialParameterRewriter_ParameterType(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GET_ANIMATEDPARAMTYPE4_OFFSET))(this);
	}

	::System::Void set_AnimatedParamType4(::MaterialParameterRewriter_ParameterType value)
	{
		return ((::System::Void(*)(::PVOID, ::MaterialParameterRewriter_ParameterType))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SET_ANIMATEDPARAMTYPE4_OFFSET))(this, value);
	}

	::System::Void ApplyLegacyGlobalParamsToMPB(::UnityEngine::MaterialPropertyBlock* mpb)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLYLEGACYGLOBALPARAMSTOMPB_OFFSET))(this, mpb);
	}

	::System::Void ApplyLegacyNodeParamsToRenderer(::UnityEngine::Renderer* r, ::UnityEngine::MaterialPropertyBlock* mpb)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLYLEGACYNODEPARAMSTORENDERER_OFFSET))(this, r, mpb);
	}

	::System::Void ApplyLegacySingleParam(::UnityEngine::MaterialPropertyBlock* mpb, ::System::String* paramName, ::MaterialParameterRewriter_ApplicationScope scope, ::System::Single floatValue, ::UnityEngine::Color colorValue, ::UnityEngine::Vector4 vectorValue, ::System::Boolean enabled, ::MaterialParameterRewriter_ParameterType paramType, ::System::Single colorIntensity, ::System::Boolean isGlobal)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::System::String*, ::MaterialParameterRewriter_ApplicationScope, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Vector4, ::System::Boolean, ::MaterialParameterRewriter_ParameterType, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLYLEGACYSINGLEPARAM_OFFSET))(this, mpb, paramName, scope, floatValue, colorValue, vectorValue, enabled, paramType, colorIntensity, isGlobal);
	}

	::System::Void ApplyLegacyNodeSingleParam(::UnityEngine::Renderer* r, ::UnityEngine::MaterialPropertyBlock* mpb, ::System::String* paramName, ::MaterialParameterRewriter_ApplicationScope scope, ::UnityEngine::Transform* targetNode, ::System::Boolean includeChildren, ::System::Single floatValue, ::UnityEngine::Color colorValue, ::UnityEngine::Vector4 vectorValue, ::System::Boolean enabled, ::MaterialParameterRewriter_ParameterType paramType, ::System::Single colorIntensity)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::MaterialPropertyBlock*, ::System::String*, ::MaterialParameterRewriter_ApplicationScope, ::UnityEngine::Transform*, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Vector4, ::System::Boolean, ::MaterialParameterRewriter_ParameterType, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLYLEGACYNODESINGLEPARAM_OFFSET))(this, r, mpb, paramName, scope, targetNode, includeChildren, floatValue, colorValue, vectorValue, enabled, paramType, colorIntensity);
	}

	::System::Void ApplyLegacyValueToMPB(::UnityEngine::MaterialPropertyBlock* mpb, ::System::String* paramName, ::System::Single floatValue, ::UnityEngine::Color colorValue, ::UnityEngine::Vector4 vectorValue, ::MaterialParameterRewriter_ParameterType paramType, ::System::Single colorIntensity)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::System::String*, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Vector4, ::MaterialParameterRewriter_ParameterType, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLYLEGACYVALUETOMPB_OFFSET))(this, mpb, paramName, floatValue, colorValue, vectorValue, paramType, colorIntensity);
	}

	::System::Void ApplyNow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLYNOW_OFFSET))(this);
	}

	::System::Void ClearAllPropertyBlocks()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_CLEARALLPROPERTYBLOCKS_OFFSET))(this);
	}

	::System::Void RefreshChildRenderers()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_REFRESHCHILDRENDERERS_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_ONENABLE_OFFSET))(this);
	}

	::System::Void OnUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_ONUPDATE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_ONDESTROY_OFFSET))(this);
	}

	::System::Void ApplyAnimatedParamsToRenderer(::UnityEngine::Renderer* r, ::Il2CppArray<::System::Object*>* floatSlots, ::Il2CppArray<::System::Object*>* colorSlots, ::Il2CppArray<::System::Object*>* vectorSlots, ::MaterialParameterRewriter_ExtSlotSelection& selection)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*, ::MaterialParameterRewriter_ExtSlotSelection&))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLYANIMATEDPARAMSTORENDERER_OFFSET))(this, r, floatSlots, colorSlots, vectorSlots, selection);
	}

	::System::Void WriteParamsToMPB(::UnityEngine::Renderer* r, ::UnityEngine::MaterialPropertyBlock* mpb, ::Il2CppArray<::System::Object*>* floatSlots, ::Il2CppArray<::System::Object*>* colorSlots, ::Il2CppArray<::System::Object*>* vectorSlots, ::MaterialParameterRewriter_ExtSlotSelection& selection)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*, ::MaterialParameterRewriter_ExtSlotSelection&))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_WRITEPARAMSTOMPB_OFFSET))(this, r, mpb, floatSlots, colorSlots, vectorSlots, selection);
	}

	::System::Boolean ValidateParamName(::System::String* paramName)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_VALIDATEPARAMNAME_OFFSET))(this, paramName);
	}

	::System::Boolean IsRendererInTargetNode(::UnityEngine::Renderer* renderer, ::UnityEngine::Transform* targetNode, ::System::Boolean includeChildren)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_ISRENDERERINTARGETNODE_OFFSET))(this, renderer, targetNode, includeChildren);
	}

	::UnityEngine::Color ApplyColorIntensity(::UnityEngine::Color originalColor, ::System::Single intensity)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_APPLYCOLORINTENSITY_OFFSET))(this, originalColor, intensity);
	}

	static ::System::Int32 GetPropertyId(::System::String* paramName)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GETPROPERTYID_OFFSET))(paramName);
	}

	static ::System::Boolean FloatEquals(::System::Single a, ::System::Single b)
	{
		return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_FLOATEQUALS_OFFSET))(a, b);
	}

	static ::System::Boolean ColorEquals(::UnityEngine::Color a, ::UnityEngine::Color b)
	{
		return ((::System::Boolean(*)(::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_COLOREQUALS_OFFSET))(a, b);
	}

	static ::System::Boolean VectorEquals(::UnityEngine::Vector4 a, ::UnityEngine::Vector4 b)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector4, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_VECTOREQUALS_OFFSET))(a, b);
	}

	::System::Void SetFloatChecked(::UnityEngine::MaterialPropertyBlock* mpb, ::System::Int32 id, ::System::Single value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SETFLOATCHECKED_OFFSET))(this, mpb, id, value);
	}

	::System::Void SetColorChecked(::UnityEngine::MaterialPropertyBlock* mpb, ::System::Int32 id, ::UnityEngine::Color value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SETCOLORCHECKED_OFFSET))(this, mpb, id, value);
	}

	::System::Void SetVectorChecked(::UnityEngine::MaterialPropertyBlock* mpb, ::System::Int32 id, ::UnityEngine::Vector4 value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_SETVECTORCHECKED_OFFSET))(this, mpb, id, value);
	}

	::UnityEngine::MaterialPropertyBlock* GetOrCreateMPB(::UnityEngine::Renderer* r, ::System::Int32 materialIndex)
	{
		return ((::UnityEngine::MaterialPropertyBlock*(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GETORCREATEMPB_OFFSET))(this, r, materialIndex);
	}

	::System::Void GatherAllChildRenderers(::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* list)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_GATHERALLCHILDRENDERERS_OFFSET))(this, list);
	}

	::System::Void RescanChildRenderers()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_RESCANCHILDRENDERERS_OFFSET))(this);
	}

	::System::Void CleanupStaleMpbCacheEntries()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_CLEANUPSTALEMPBCACHEENTRIES_OFFSET))(this);
	}
};
