#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/Rendering/Universal/NapNREHarness_PosKey.h"
#include "unitysdk/UnityEngine/Rendering/Universal/NapNREHarness_RendererVisibilityRecord.h"
#include "unitysdk/UnityEngine/Rendering/Universal/NapNREHarness___c__DisplayClass45_0.h"
#include "unitysdk/UnityEngine/Rendering/Universal/NapRenderEntityPrepareInputCustom.h"

class IPerObjectShadowEntity;
class NapRenderEntity;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine::Rendering::Universal { class NapNREHarness_POSSortSnapshot; }

#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_BEGINLIGHTINPUTCAPTURE_OFFSET UNITYSDK_OFFSET(0x12CAC2F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_BEGINPOSSORTCAPTURE_OFFSET UNITYSDK_OFFSET(0x12CB9560)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_CAPTURELIGHTINPUTS_OFFSET UNITYSDK_OFFSET(0x12CACF30)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_CAPTUREPOSSORTEARLYEXIT_OFFSET UNITYSDK_OFFSET(0x12CB9760)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_CAPTUREPOSSORT_OFFSET UNITYSDK_OFFSET(0x12CB9980)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_CAPTURERENDERERVISIBILITYBATCH_OFFSET UNITYSDK_OFFSET(0x12CC38A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_CAPTURERENDERERVISIBILITY_OFFSET UNITYSDK_OFFSET(0x12CBEBD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_CAPTUREVISIBILITY_OFFSET UNITYSDK_OFFSET(0x12CAAC00)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPAREFAILEDATLAS_OFFSET UNITYSDK_OFFSET(0x12CB8830)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPAREFINALVISIBLEPOS_OFFSET UNITYSDK_OFFSET(0x12CB5A90)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPARELIGHTINPUTS_OFFSET UNITYSDK_OFFSET(0x12CAD640)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPAREMONOPOSREGISTRY_OFFSET UNITYSDK_OFFSET(0x12CB4810)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPARENAPCB_OFFSET UNITYSDK_OFFSET(0x12CB19A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPAREPEROBJECTSHADOWSETTINGS_OFFSET UNITYSDK_OFFSET(0x12CB1300)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPAREPOSSORT_OFFSET UNITYSDK_OFFSET(0x12CBBA40)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPAREREGISTRY_OFFSET UNITYSDK_OFFSET(0x12CA9A40)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPARERENDERERVISIBILITYBATCHONLY_OFFSET UNITYSDK_OFFSET(0x12CC3C80)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPARERENDERERVISIBILITY_OFFSET UNITYSDK_OFFSET(0x12CBF620)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPAREVISIBILITY_OFFSET UNITYSDK_OFFSET(0x12CAAF20)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_CULLRESULTNAME_OFFSET UNITYSDK_OFFSET(0x12CBAE50)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_DUMPPOSSORTLIST_OFFSET UNITYSDK_OFFSET(0x12CBAF50)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ENCODEMANAGEDINPUT_OFFSET UNITYSDK_OFFSET(0x12CAC4C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ENSURECAPACITY_1_OFFSET UNITYSDK_OFFSET(0x12CAFE80)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ENSURECAPACITY_2_OFFSET UNITYSDK_OFFSET(0x12CBEA90)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ENSURECAPACITY_3_OFFSET UNITYSDK_OFFSET(0x12CBEB30)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ENSURECAPACITY_OFFSET UNITYSDK_OFFSET(0x12CAFDE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_EXITREASONNAME_OFFSET UNITYSDK_OFFSET(0x12CBA690)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_FILLENTITYNAMEMAP_OFFSET UNITYSDK_OFFSET(0x12CB8340)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_FLOATSEQUAL_OFFSET UNITYSDK_OFFSET(0x12CAD490)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_FORMATMANAGEDKEY_OFFSET UNITYSDK_OFFSET(0x12CC30B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_FORMATNATIVERV_OFFSET UNITYSDK_OFFSET(0x12CC3430)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_FORMATPOSKEY_OFFSET UNITYSDK_OFFSET(0x12CB7B00)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_FORMATPOSSORTKEY_OFFSET UNITYSDK_OFFSET(0x12CBA7C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_GETAMBIENTLIGHTSOURCELABEL_OFFSET UNITYSDK_OFFSET(0x12CB11D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_GETINDICATEDAMBIENTLIGHTCOUNT_OFFSET UNITYSDK_OFFSET(0x12CB0EB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_GET_HARNESS_OFFSET UNITYSDK_OFFSET(0x12CA8BB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ISADDLIGHTFORWARDSLOT_OFFSET UNITYSDK_OFFSET(0x12CB0AD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ISHEADBONEDEPENDENTSLOT_OFFSET UNITYSDK_OFFSET(0x12CB0B40)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ISMATRIXSLOT_OFFSET UNITYSDK_OFFSET(0x12CAD5F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_LOGHARNESSSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x12CA8EF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_NAPCBCOMPONENTSKIPPED_OFFSET UNITYSDK_OFFSET(0x12CB09A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_NAPCBSLOTLABEL_OFFSET UNITYSDK_OFFSET(0x12CB0B90)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_NAPCBSLOTSKIPPED_OFFSET UNITYSDK_OFFSET(0x12CB0950)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_PROBEENTITYLAYOUT_OFFSET UNITYSDK_OFFSET(0x12CA9090)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_PROBEMONOLAYOUT_OFFSET UNITYSDK_OFFSET(0x12CA9620)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_REFRESH_OFFSET UNITYSDK_OFFSET(0x12CA8C10)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_RENDERERKEY_OFFSET UNITYSDK_OFFSET(0x12CBF5B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_RESETNATIVEBACKENDSTATE_OFFSET UNITYSDK_OFFSET(0x12CA8E60)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_RESOLVEROOTNAME_OFFSET UNITYSDK_OFFSET(0x12CAFF20)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_RUNLAYOUTPROBE_OFFSET UNITYSDK_OFFSET(0x12CA8D50)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_TRUNCATE_OFFSET UNITYSDK_OFFSET(0x12CC4CC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_TYPENAME_OFFSET UNITYSDK_OFFSET(0x12CB4780)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS__CCTOR_OFFSET UNITYSDK_OFFSET(0x12CC4DD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS__COMPARELIGHTINPUTS_G__VALIDATEPARTITION_45_0_OFFSET UNITYSDK_OFFSET(0x12CB0310)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int NapNREHarness_TypeDefinitionIndex = 28203;

	class NapNREHarness : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_s_POSSortNativeEntityIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23800);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_s_POSSortByCamera()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23808);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Int32>** StaticGet_s_RVManagedByKey()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23810);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>** StaticGet_s_LightNativeIndexByRoot()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23818);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_POSSortNativeFadeTargets()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23820);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_s_RVNativeVisibleFlags()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23828);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet_s_FailedAtlasNativeKeys()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23830);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Int32>** StaticGet_s_RVNativeByKey()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23838);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_FailedAtlasNativeTypes()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23840);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_LightNativeBlend()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23848);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_MonoNativeComponentIDsTmp()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23850);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_s_RVNativeQueryValid()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23858);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_POSSortNativePriorities()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23860);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>** StaticGet_s_DispatchByCamera()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23868);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_PosNativeEntityIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23870);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_POSSortNativeRootIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23878);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_s_RVBatchVisibleFlags()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23880);
		}
		static ::Il2CppArray<::System::Single>** StaticGet_s_NapCBNativeData()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23888);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_s_MonoNativeIDs()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23890);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_LightInputFloatNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23898);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>** StaticGet_s_POSSortNativeIndex()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x238A0);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_FailedAtlasNativeRootIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x238A8);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>** StaticGet_s_POSSortManagedIndex()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x238B0);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_NapCBNativeRootIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x238B8);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_POSSortNativeCullResults()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x238C0);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>** StaticGet_s_NapCBNativeIndexByRoot()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x238C8);
		}
		static ::Il2CppArray<::System::Single>** StaticGet_s_POSSortNativeAlphas()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x238D0);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_MonoNativeRootIDsTmp()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x238D8);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_RVBatchRendererIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x238E0);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_s_RVNativeQueryResults()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x238E8);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_s_MonoManagedIDs()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x238F0);
		}
		static ::Il2CppArray<::System::Single>** StaticGet_s_POSSortNativeSortPriorities()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x238F8);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_PosNativeRootIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23900);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>** StaticGet_s_POSSortManagedValues()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23908);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_AddLightPropNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23910);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_POSSortNativeTypes()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23918);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_s_RendererVisibilityByCamera()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23920);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_s_LightInputByCamera()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23928);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_s_RendererBatchByCamera()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23930);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_POSSortNativeMeta()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23938);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>** StaticGet_s_RegistryPriNative()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23940);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>** StaticGet_s_NapCBManagedIndicatedAmbientCountByRoot()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23948);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>** StaticGet_s_NapCBManagedIndexByRoot()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23950);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_FailedAtlasNativeEntityIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23958);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_LightInputIntNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23960);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_s_NapCBPosVisibleRoots()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23968);
		}
		static ::System::String** StaticGet_s_PosManagedDuplicateText()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23970);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet_s_POSSortManagedKeys()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23978);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet_s_FailedAtlasManagedKeys()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23980);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_LightNativeRootIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23988);
		}
		static ::Il2CppArray<::System::Int64>** StaticGet_s_RVBatchHandles()
		{
			return (::Il2CppArray<::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23990);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>** StaticGet_s_PosNativeValues()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23998);
		}
		static ::System::String** StaticGet_s_PosNativeDuplicateText()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x239A0);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_RVNativeRendererIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x239A8);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>** StaticGet_s_MonoComponentRootByID()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x239B0);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_RVNativeQueryIndices()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x239B8);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_LightNativeInts()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x239C0);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_RVCamMeta()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x239C8);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet_s_PosManagedKeys()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x239D0);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_RVNativeRendererIndices()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x239D8);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_PosNativeTypes()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x239E0);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>** StaticGet_s_POSSortNativeValues()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x239E8);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet_s_PosNameByRootId()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x239F0);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>** StaticGet_s_LightManagedIndexByRoot()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x239F8);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet_s_PosNativeKeys()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23A00);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_PosNativeCullResults()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23A08);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet_s_POSSortNativeKeys()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23A10);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_RVNativeRootIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23A18);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>** StaticGet_s_RegistryPriManaged()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23A20);
		}
		static ::Il2CppArray<::System::Int64>** StaticGet_s_RVNativeHandles()
		{
			return (::Il2CppArray<::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23A28);
		}
		static ::Il2CppArray<::System::Single>** StaticGet_s_LightNativeFloats()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x23A30);
		}
		static ::System::Boolean* StaticGet_s_StartGame()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x5820);
		}
		static ::System::Boolean* StaticGet_s_LastLogged()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x5821);
		}
		static ::System::Nullable_1<::System::Boolean>* StaticGet_s_LayoutProbePassed()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x5822);
		}
		static ::System::Boolean* StaticGet_s_Harness()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapNREHarness_TypeDefinitionIndex)->GetStaticField(0x5824);
		}
		// static const ::System::Byte B = 0x1; // 0x0
		// static const ::System::Byte b = 0x0; // 0x0
		// static const ::System::Byte Pad = 0xAA; // 0x0
		// static const ::System::Int32 LightInputFloatStride = 0x34; // 0x0
		// static const ::System::Int32 LightInputIntStride = 0x4; // 0x0
		// static const ::System::Int32 IndexChangedFloatSlot = 0x13; // 0x0
		// static const ::System::Int32 BlendLightStartIntSlot = 0x0; // 0x0
		// static const ::System::Int32 BlendLightEndIntSlot = 0x1; // 0x0
		// static const ::System::Single FloatAbsEpsilon; // 0x0
		// static const ::System::Single FloatRelEpsilon; // 0x0
		// static const ::System::Single MatrixAbsEpsilon; // 0x0
		// static const ::System::Single MatrixRelEpsilon; // 0x0
		// static const ::System::Int32 NapCBPropertyCount = 0x29; // 0x0
		// static const ::System::Int32 NapCBFloatPerEntity = 0xA4; // 0x0
		// static const ::System::Single PerObjectShadowOffsetAbsEpsilon; // 0x0
		// static const ::System::Int32 AddLightPropCount = 0x4; // 0x0
		// static const ::System::Int32 MonoPOSTypeValue = 0x0; // 0x0
		// static const ::System::Int32 NapEntityTypeValue = 0x1; // 0x0
		// static const ::System::Int32 UnknownTypeValue = -0x1; // 0x0
		// static const ::System::Int32 POSSortExitIncomplete = 0x0; // 0x0
		// static const ::System::Int32 POSSortExitNone = 0x1; // 0x0
		// static const ::System::Int32 POSSortExitDebugPause = 0x2; // 0x0
		// static const ::System::Int32 POSSortExitDisabled = 0x3; // 0x0
		// static const ::System::Int32 POSSortExitBlackCanvas = 0x4; // 0x0
		// static const ::System::Int32 POSSortExitNoMainLight = 0x5; // 0x0
		// static const ::System::Int32 POSSortExitNoVisibleLights = 0x6; // 0x0
		// static const ::System::Int32 POSSortMetaStride = 0x7; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS__CCTOR_OFFSET))();
		}

		static ::System::Boolean get_Harness()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_GET_HARNESS_OFFSET))();
		}

		static ::System::Void Refresh()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_REFRESH_OFFSET))();
		}

		static ::System::Void ResetNativeBackendState()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_RESETNATIVEBACKENDSTATE_OFFSET))();
		}

		static ::System::Void LogHarnessStateChange()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_LOGHARNESSSTATECHANGE_OFFSET))();
		}

		static ::System::Void RunLayoutProbe()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_RUNLAYOUTPROBE_OFFSET))();
		}

		static ::System::Boolean ProbeEntityLayout()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_PROBEENTITYLAYOUT_OFFSET))();
		}

		static ::System::Boolean ProbeMonoLayout()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_PROBEMONOLAYOUT_OFFSET))();
		}

		static ::System::Void CompareRegistry(::System::Int32 frame)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPAREREGISTRY_OFFSET))(frame);
		}

		static ::System::Void CaptureVisibility(::System::Int32 cameraInstanceID, ::System::Collections::Generic::List_1<::NapRenderEntity*>* dispatchList)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Collections::Generic::List_1<::NapRenderEntity*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_CAPTUREVISIBILITY_OFFSET))(cameraInstanceID, dispatchList);
		}

		static ::System::Void CompareVisibility(::System::Int32 frame, ::System::Int32 cameraInstanceID)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPAREVISIBILITY_OFFSET))(frame, cameraInstanceID);
		}

		static ::System::Void BeginLightInputCapture(::System::Int32 cameraInstanceID)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_BEGINLIGHTINPUTCAPTURE_OFFSET))(cameraInstanceID);
		}

		static ::System::Void EncodeManagedInput(::UnityEngine::Rendering::Universal::NapRenderEntityPrepareInputCustom& input, ::Il2CppArray<::System::Single>* f, ::System::Int32 fBase, ::Il2CppArray<::System::Int32>* iv, ::System::Int32 ivBase)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::NapRenderEntityPrepareInputCustom&, ::Il2CppArray<::System::Single>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ENCODEMANAGEDINPUT_OFFSET))(input, f, fBase, iv, ivBase);
		}

		static ::System::Void CaptureLightInputs(::System::Int32 cameraInstanceID, ::System::Collections::Generic::List_1<::NapRenderEntity*>* visibleEntities, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::NapRenderEntityPrepareInputCustom>* prepareInput, ::System::Collections::Generic::List_1<::System::Int32>* blendLights)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Collections::Generic::List_1<::NapRenderEntity*>*, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::NapRenderEntityPrepareInputCustom>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_CAPTURELIGHTINPUTS_OFFSET))(cameraInstanceID, visibleEntities, prepareInput, blendLights);
		}

		static ::System::Boolean FloatsEqual(::System::Single managed, ::System::Single native, ::System::Single absEpsilon, ::System::Single relEpsilon, ::System::Single& absDiff, ::System::Single& tolerance)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_FLOATSEQUAL_OFFSET))(managed, native, absEpsilon, relEpsilon, absDiff, tolerance);
		}

		static ::System::Boolean IsMatrixSlot(::System::Int32 slot)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ISMATRIXSLOT_OFFSET))(slot);
		}

		static ::System::Void CompareLightInputs(::System::Int32 frame, ::System::Int32 cameraInstanceID)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPARELIGHTINPUTS_OFFSET))(frame, cameraInstanceID);
		}

		static ::System::String* ResolveRootName(::System::Int32 rootId)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_RESOLVEROOTNAME_OFFSET))(rootId);
		}

		static ::System::Boolean NapCBSlotSkipped(::System::Int32 slot)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_NAPCBSLOTSKIPPED_OFFSET))(slot);
		}

		static ::System::Boolean NapCBComponentSkipped(::System::Int32 slot, ::System::Int32 comp)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_NAPCBCOMPONENTSKIPPED_OFFSET))(slot, comp);
		}

		static ::System::Boolean IsAddLightForwardSlot(::System::Int32 slot)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ISADDLIGHTFORWARDSLOT_OFFSET))(slot);
		}

		static ::System::Boolean IsHeadBoneDependentSlot(::System::Int32 slot)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ISHEADBONEDEPENDENTSLOT_OFFSET))(slot);
		}

		static ::System::String* NapCBSlotLabel(::System::Int32 slot)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_NAPCBSLOTLABEL_OFFSET))(slot);
		}

		static ::System::Int32 GetIndicatedAmbientLightCount(::NapRenderEntity* entity)
		{
			return ((::System::Int32(*)(::NapRenderEntity*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_GETINDICATEDAMBIENTLIGHTCOUNT_OFFSET))(entity);
		}

		static ::System::String* GetAmbientLightSourceLabel(::System::Int32 root, ::System::Int32 slot)
		{
			return ((::System::String*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_GETAMBIENTLIGHTSOURCELABEL_OFFSET))(root, slot);
		}

		static ::System::Void ComparePerObjectShadowSettings(::System::Int32 frame, ::System::Int32 cameraInstanceID)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPAREPEROBJECTSHADOWSETTINGS_OFFSET))(frame, cameraInstanceID);
		}

		static ::System::Void CompareNapCB(::System::Int32 frame, ::System::Int32 cameraInstanceID)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPARENAPCB_OFFSET))(frame, cameraInstanceID);
		}

		static ::System::String* TypeName(::System::Int32 type)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_TYPENAME_OFFSET))(type);
		}

		static ::System::Void EnsureCapacity(::Il2CppArray<::System::Int32>*& array, ::System::Int32 count)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Int32>*&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ENSURECAPACITY_OFFSET))(array, count);
		}

		static ::System::Void EnsureCapacity_1(::Il2CppArray<::System::Single>*& array, ::System::Int32 count)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Single>*&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ENSURECAPACITY_1_OFFSET))(array, count);
		}

		static ::System::Void CompareMonoPOSRegistry(::System::Int32 frame)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPAREMONOPOSREGISTRY_OFFSET))(frame);
		}

		static ::System::Void CompareFinalVisiblePOS(::System::Int32 frame, ::System::Int32 cameraInstanceID)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPAREFINALVISIBLEPOS_OFFSET))(frame, cameraInstanceID);
		}

		static ::System::Void CompareFailedAtlas(::System::Int32 frame, ::System::Int32 cameraInstanceID)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPAREFAILEDATLAS_OFFSET))(frame, cameraInstanceID);
		}

		static ::System::Void FillEntityNameMap()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_FILLENTITYNAMEMAP_OFFSET))();
		}

		static ::System::String* FormatPosKey(::UnityEngine::Rendering::Universal::NapNREHarness_PosKey key, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* nativeValues, ::System::Boolean native)
		{
			return ((::System::String*(*)(::UnityEngine::Rendering::Universal::NapNREHarness_PosKey, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_FORMATPOSKEY_OFFSET))(key, nativeValues, native);
		}

		static ::System::Void BeginPOSSortCapture(::System::Int32 cameraInstanceID)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_BEGINPOSSORTCAPTURE_OFFSET))(cameraInstanceID);
		}

		static ::System::Void CapturePOSSortEarlyExit(::System::Int32 cameraInstanceID, ::System::Int32 reason, ::System::Int32 settingsMaxCount)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_CAPTUREPOSSORTEARLYEXIT_OFFSET))(cameraInstanceID, reason, settingsMaxCount);
		}

		static ::System::Void CapturePOSSort(::System::Int32 cameraInstanceID, ::System::Collections::Generic::List_1<::IPerObjectShadowEntity*>* sortList, ::System::Int32 settingsMaxCount, ::System::Int32 maxDrawCount, ::System::Boolean sortedThisFrame)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Collections::Generic::List_1<::IPerObjectShadowEntity*>*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_CAPTUREPOSSORT_OFFSET))(cameraInstanceID, sortList, settingsMaxCount, maxDrawCount, sortedThisFrame);
		}

		static ::System::String* ExitReasonName(::System::Int32 reason)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_EXITREASONNAME_OFFSET))(reason);
		}

		static ::System::String* FormatPOSSortKey(::UnityEngine::Rendering::Universal::NapNREHarness_PosKey key, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* values)
		{
			return ((::System::String*(*)(::UnityEngine::Rendering::Universal::NapNREHarness_PosKey, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_FORMATPOSSORTKEY_OFFSET))(key, values);
		}

		static ::System::String* CullResultName(::System::Int32 cull)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_CULLRESULTNAME_OFFSET))(cull);
		}

		static ::System::Void DumpPOSSortList(::System::String* side, ::System::Int32 frame, ::System::Int32 cameraInstanceID, ::UnityEngine::Rendering::Universal::NapNREHarness_POSSortSnapshot* managed, ::System::Int32 nativeCount)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::Universal::NapNREHarness_POSSortSnapshot*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_DUMPPOSSORTLIST_OFFSET))(side, frame, cameraInstanceID, managed, nativeCount);
		}

		static ::System::Void ComparePOSSort(::System::Int32 frame, ::System::Int32 cameraInstanceID)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPAREPOSSORT_OFFSET))(frame, cameraInstanceID);
		}

		static ::System::Void EnsureCapacity_2(::Il2CppArray<::System::Int64>*& array, ::System::Int32 count)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Int64>*&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ENSURECAPACITY_2_OFFSET))(array, count);
		}

		static ::System::Void EnsureCapacity_3(::Il2CppArray<::System::Byte>*& array, ::System::Int32 count)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_ENSURECAPACITY_3_OFFSET))(array, count);
		}

		static ::System::Void CaptureRendererVisibility(::System::Int32 cameraInstanceID, ::System::Int32 frame, ::System::Collections::Generic::IReadOnlyList_1<::NapRenderEntity*>* entities, ::Unity::Collections::NativeList_1<::System::Boolean> queryResult0)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::NapRenderEntity*>*, ::Unity::Collections::NativeList_1<::System::Boolean>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_CAPTURERENDERERVISIBILITY_OFFSET))(cameraInstanceID, frame, entities, queryResult0);
		}

		static ::System::Int64 RendererKey(::System::Int32 rendererInstanceID, ::System::Int64 nativeHandle, ::System::Int32 rootId, ::System::Int32 index)
		{
			return ((::System::Int64(*)(::System::Int32, ::System::Int64, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_RENDERERKEY_OFFSET))(rendererInstanceID, nativeHandle, rootId, index);
		}

		static ::System::Void CompareRendererVisibility(::System::Int32 cameraInstanceID)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPARERENDERERVISIBILITY_OFFSET))(cameraInstanceID);
		}

		static ::System::Void CaptureRendererVisibilityBatch(::System::Int32 cameraInstanceID, ::System::Int32 frame, ::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* visibilityQueryData, ::Unity::Collections::NativeList_1<::System::Boolean> queryResult0)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Renderer*>*, ::Unity::Collections::NativeList_1<::System::Boolean>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_CAPTURERENDERERVISIBILITYBATCH_OFFSET))(cameraInstanceID, frame, visibilityQueryData, queryResult0);
		}

		static ::System::Void CompareRendererVisibilityBatchOnly(::System::Int32 cameraInstanceID)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_COMPARERENDERERVISIBILITYBATCHONLY_OFFSET))(cameraInstanceID);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* Truncate(::System::Collections::Generic::List_1<::System::String*>* list, ::System::Int32 max)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_TRUNCATE_OFFSET))(list, max);
		}

		static ::System::String* FormatManagedKey(::UnityEngine::Rendering::Universal::NapNREHarness_RendererVisibilityRecord r)
		{
			return ((::System::String*(*)(::UnityEngine::Rendering::Universal::NapNREHarness_RendererVisibilityRecord))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_FORMATMANAGEDKEY_OFFSET))(r);
		}

		static ::System::String* FormatNativeRV(::System::Int32 index)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS_FORMATNATIVERV_OFFSET))(index);
		}

		static ::System::Boolean _CompareLightInputs_g__ValidatePartition_45_0(::Il2CppArray<::System::Int32>* rootIDs, ::Il2CppArray<::System::Int32>* intValues, ::System::Int32 entityCount, ::System::Int32 blendCount, ::System::String* side, ::UnityEngine::Rendering::Universal::NapNREHarness___c__DisplayClass45_0& param_5)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Rendering::Universal::NapNREHarness___c__DisplayClass45_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPNREHARNESS__COMPARELIGHTINPUTS_G__VALIDATEPARTITION_45_0_OFFSET))(rootIDs, intValues, entityCount, blendCount, side, param_5);
		}
	};
}
