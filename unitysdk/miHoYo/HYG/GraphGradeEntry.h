#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/miHoYo/HYG/EGradeEnum.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Rendering::Universal { class ScriptableRendererData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderPipelineAsset; }
namespace miHoYo::HYG { class GraphGradeEntry_GradeRuleSets; }
namespace miHoYo::HYG { class PlayerSettingsConfig; }
namespace miHoYo::HYG { class SliderEntryDisplay; }
namespace miHoYo::HYG { template <typename T> class OverrideAssetPickerParameter_1; }

#define MIHOYO_HYG_GRAPHGRADEENTRY_ADDCUSTOMOPTION_OFFSET UNITYSDK_OFFSET(0xD0797A0)
#define MIHOYO_HYG_GRAPHGRADEENTRY_APPLYSHADERKEYWORD_1_OFFSET UNITYSDK_OFFSET(0xD079D40)
#define MIHOYO_HYG_GRAPHGRADEENTRY_APPLYSHADERKEYWORD_OFFSET UNITYSDK_OFFSET(0xD079F10)
#define MIHOYO_HYG_GRAPHGRADEENTRY_APPLY_OFFSET UNITYSDK_OFFSET(0xD0794E0)
#define MIHOYO_HYG_GRAPHGRADEENTRY_CLEARPIPELINEASSET_OFFSET UNITYSDK_OFFSET(0xD0789F0)
#define MIHOYO_HYG_GRAPHGRADEENTRY_CREATEPIPELINEASSET_OFFSET UNITYSDK_OFFSET(0xD07B8C0)
#define MIHOYO_HYG_GRAPHGRADEENTRY_DEEPCOPYRENDERFEATURE_OFFSET UNITYSDK_OFFSET(0xD07B440)
#define MIHOYO_HYG_GRAPHGRADEENTRY_DESTROYRENDERERDATA_OFFSET UNITYSDK_OFFSET(0xD078D20)
#define MIHOYO_HYG_GRAPHGRADEENTRY_DESTROYUNITYOBJECT_OFFSET UNITYSDK_OFFSET(0xD077BB0)
#define MIHOYO_HYG_GRAPHGRADEENTRY_EVALUATEVOLATILERULES_OFFSET UNITYSDK_OFFSET(0xD078170)
#define MIHOYO_HYG_GRAPHGRADEENTRY_GETENTRYCONFIGGRADE_OFFSET UNITYSDK_OFFSET(0xD07BDA0)
#define MIHOYO_HYG_GRAPHGRADEENTRY_GETRESVERSION_OFFSET UNITYSDK_OFFSET(0xD077F20)
#define MIHOYO_HYG_GRAPHGRADEENTRY_GET_DEFAULTGRADEENUM_OFFSET UNITYSDK_OFFSET(0xD0789E0)
#define MIHOYO_HYG_GRAPHGRADEENTRY_GET_GRADECOUNT_OFFSET UNITYSDK_OFFSET(0xD07ABD0)
#define MIHOYO_HYG_GRAPHGRADEENTRY_GET_USESSTABLEOPTIONID_OFFSET UNITYSDK_OFFSET(0xD07B740)
#define MIHOYO_HYG_GRAPHGRADEENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD07C040)
#define MIHOYO_HYG_GRAPHGRADEENTRY_INITDEFAULTGRADE_OFFSET UNITYSDK_OFFSET(0xD077D00)
#define MIHOYO_HYG_GRAPHGRADEENTRY_INITOPTIONS_OFFSET UNITYSDK_OFFSET(0xD079040)
#define MIHOYO_HYG_GRAPHGRADEENTRY_INITPIPELINEASSET_OFFSET UNITYSDK_OFFSET(0xD079C60)
#define MIHOYO_HYG_GRAPHGRADEENTRY_INIT_OFFSET UNITYSDK_OFFSET(0xD078F90)
#define MIHOYO_HYG_GRAPHGRADEENTRY_ISENTRYINGRADE_OFFSET UNITYSDK_OFFSET(0xD07C2C0)
#define MIHOYO_HYG_GRAPHGRADEENTRY_LOADPIPELINEASSET_OFFSET UNITYSDK_OFFSET(0xD07B750)
#define MIHOYO_HYG_GRAPHGRADEENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xD07C580)
#define MIHOYO_HYG_GRAPHGRADEENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xD079B70)
#define MIHOYO_HYG_GRAPHGRADEENTRY_ONCHANGETOCUSTOM_OFFSET UNITYSDK_OFFSET(0xD07C220)
#define MIHOYO_HYG_GRAPHGRADEENTRY_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xD07A370)
#define MIHOYO_HYG_GRAPHGRADEENTRY_REMOVECUSTOMOPTION_OFFSET UNITYSDK_OFFSET(0xD078760)
#define MIHOYO_HYG_GRAPHGRADEENTRY_RESOLVEGRADEVALUE_OFFSET UNITYSDK_OFFSET(0xD07B070)
#define MIHOYO_HYG_GRAPHGRADEENTRY_SAVEVOLATILEGRADELOCALCACHE_OFFSET UNITYSDK_OFFSET(0xD0784C0)
#define MIHOYO_HYG_GRAPHGRADEENTRY_TRYGETGRADEENUMATINDEX_OFFSET UNITYSDK_OFFSET(0xD079360)
#define MIHOYO_HYG_GRAPHGRADEENTRY_TRYGETINTEGERSLIDERSETTINGS_OFFSET UNITYSDK_OFFSET(0xD07AC30)
#define MIHOYO_HYG_GRAPHGRADEENTRY_TRYLOADVOLATILEGRADELOCALCACHE_OFFSET UNITYSDK_OFFSET(0xD077FE0)
#define MIHOYO_HYG_GRAPHGRADEENTRY_TRYPARSESWITCHGRADEVALUE_OFFSET UNITYSDK_OFFSET(0xD07AA80)
#define MIHOYO_HYG_GRAPHGRADEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD07A780)
#define MIHOYO_HYG_GRAPHGRADEENTRY___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xD07C210)
#define MIHOYO_HYG_GRAPHGRADEENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xD0794D0)
#define MIHOYO_HYG_GRAPHGRADEENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xD07A980)
#define MIHOYO_HYG_GRAPHGRADEENTRY___IFIXBASEPROXY_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xD07AC20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphGradeEntry_TypeDefinitionIndex = 17106;

	class GraphGradeEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		// static const ::System::String* cCustomOptionDesc; // 0x0
		::miHoYo::HYG::EGradeEnum _defaultGradeEnum; // 0x48
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* _keywordStateCache; // 0x50
		::miHoYo::HYG::OverrideAssetPickerParameter_1<::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*>* pipelineRendererPipelineAssetPicker; // 0x58
		::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* PipelineAsset; // 0x60
		::System::UInt32 _pipelineAssetLoadHandle; // 0x68
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::GraphGradeEntry_GradeRuleSets* defaultGradeSelectors; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY__CTOR_OFFSET))(this);
		}

		static ::System::Void DestroyUnityObject(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_DESTROYUNITYOBJECT_OFFSET))(E6305A864FEE47A4);
		}

		::System::Void InitDefaultGrade()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_INITDEFAULTGRADE_OFFSET))(this);
		}

		::System::Void RemoveCustomOption()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_REMOVECUSTOMOPTION_OFFSET))(this);
		}

		::miHoYo::HYG::EGradeEnum get_DefaultGradeEnum()
		{
			return ((::miHoYo::HYG::EGradeEnum(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GET_DEFAULTGRADEENUM_OFFSET))(this);
		}

		::System::Void ClearPipelineAsset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_CLEARPIPELINEASSET_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_INIT_OFFSET))(this);
		}

		::System::Boolean TryGetGradeEnumAtIndex(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::EGradeEnum& EBD7716A48F70790)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::EGradeEnum&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_TRYGETGRADEENUMATINDEX_OFFSET))(this, A49D34EC4D431153, EBD7716A48F70790);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void Apply(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_APPLY_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void InitOptions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_INITOPTIONS_OFFSET))(this);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void Override(::miHoYo::HYG::BaseSettingEntry* F6BF2D83409BC8AE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BaseSettingEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_OVERRIDE_OFFSET))(this, F6BF2D83409BC8AE);
		}

		static ::System::Void EvaluateVolatileRules(::miHoYo::HYG::GraphGradeEntry_GradeRuleSets* EDED56E235519A4C, ::System::Boolean& EDF87CF23BA25DA9, ::miHoYo::HYG::EGradeEnum& E6F8B701371E6C34)
		{
			return ((::System::Void(*)(::miHoYo::HYG::GraphGradeEntry_GradeRuleSets*, ::System::Boolean&, ::miHoYo::HYG::EGradeEnum&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_EVALUATEVOLATILERULES_OFFSET))(EDED56E235519A4C, EDF87CF23BA25DA9, E6F8B701371E6C34);
		}

		::System::Void __iFixBaseProxy_OnApply(::System::Object* BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void AddCustomOption()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_ADDCUSTOMOPTION_OFFSET))(this);
		}

		static ::System::Boolean TryParseSwitchGradeValue(::System::String* E195662459BB85EA, ::System::Int32& A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_TRYPARSESWITCHGRADEVALUE_OFFSET))(E195662459BB85EA, A49D34EC4D431153);
		}

		static ::System::UInt32 GetResVersion()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GETRESVERSION_OFFSET))();
		}

		::System::Int32 get_GradeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GET_GRADECOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Override(::miHoYo::HYG::BaseSettingEntry* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BaseSettingEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY___IFIXBASEPROXY_OVERRIDE_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Boolean TryGetIntegerSliderSettings(::miHoYo::HYG::SliderEntryDisplay* E081174DD185E585, ::System::Int32& B04B9FAB8C0083C9, ::System::Int32& BE5CF0C79E86B7E6, ::System::Int32& A464EDA5FEB20ECB)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::SliderEntryDisplay*, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_TRYGETINTEGERSLIDERSETTINGS_OFFSET))(E081174DD185E585, B04B9FAB8C0083C9, BE5CF0C79E86B7E6, A464EDA5FEB20ECB);
		}

		static ::System::Int32 ResolveGradeValue(::miHoYo::HYG::PlayerSettingsConfig* F060E33C3417F783, ::miHoYo::HYG::ESettingEntryType F58CEA64C57DCAE8, ::System::String* AC579BA76EC63DD7)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::PlayerSettingsConfig*, ::miHoYo::HYG::ESettingEntryType, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_RESOLVEGRADEVALUE_OFFSET))(F060E33C3417F783, F58CEA64C57DCAE8, AC579BA76EC63DD7);
		}

		static ::System::Void DestroyRendererData(::UnityEngine::Rendering::Universal::ScriptableRendererData* F9D21BA712E99728, ::System::Collections::Generic::HashSet_1<::UnityEngine::Object*>* AD694CB40AC5D3BD)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ScriptableRendererData*, ::System::Collections::Generic::HashSet_1<::UnityEngine::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_DESTROYRENDERERDATA_OFFSET))(F9D21BA712E99728, AD694CB40AC5D3BD);
		}

		static ::System::Boolean TryLoadVolatileGradeLocalCache(::System::UInt32 F2FA482395CC9FE0, ::miHoYo::HYG::EGradeEnum& EBD7716A48F70790)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::EGradeEnum&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_TRYLOADVOLATILEGRADELOCALCACHE_OFFSET))(F2FA482395CC9FE0, EBD7716A48F70790);
		}

		static ::System::Void DeepCopyRenderFeature(::UnityEngine::Rendering::Universal::ScriptableRendererData* BFB952E2AB35A562, ::UnityEngine::Rendering::Universal::ScriptableRendererData* A900CEAE20F8DF92)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ScriptableRendererData*, ::UnityEngine::Rendering::Universal::ScriptableRendererData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_DEEPCOPYRENDERFEATURE_OFFSET))(BFB952E2AB35A562, A900CEAE20F8DF92);
		}

		::System::Boolean get_UsesStableOptionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GET_USESSTABLEOPTIONID_OFFSET))(this);
		}

		::System::Void LoadPipelineAsset(::System::String* F7220EFC6BDEE72D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_LOADPIPELINEASSET_OFFSET))(this, F7220EFC6BDEE72D);
		}

		::System::Void ApplyShaderKeyword(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_APPLYSHADERKEYWORD_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 GetEntryConfigGrade(::miHoYo::HYG::PlayerSettingsConfig* F060E33C3417F783, ::miHoYo::HYG::EGradeEnum F28189ADF4BD890D, ::miHoYo::HYG::ESettingEntryType F58CEA64C57DCAE8)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::PlayerSettingsConfig*, ::miHoYo::HYG::EGradeEnum, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GETENTRYCONFIGGRADE_OFFSET))(this, F060E33C3417F783, F28189ADF4BD890D, F58CEA64C57DCAE8);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ApplyShaderKeyword_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_APPLYSHADERKEYWORD_1_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* CreatePipelineAsset(::System::String* F7220EFC6BDEE72D)
		{
			return ((::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_CREATEPIPELINEASSET_OFFSET))(this, F7220EFC6BDEE72D);
		}

		::System::Void OnChangeToCustom()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_ONCHANGETOCUSTOM_OFFSET))(this);
		}

		::System::Void InitPipelineAsset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_INITPIPELINEASSET_OFFSET))(this);
		}

		::System::Boolean IsEntryInGrade(::miHoYo::HYG::ESettingEntryType F58CEA64C57DCAE8)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_ISENTRYINGRADE_OFFSET))(this, F58CEA64C57DCAE8);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		static ::System::Void SaveVolatileGradeLocalCache(::System::UInt32 F2FA482395CC9FE0, ::miHoYo::HYG::EGradeEnum EBD7716A48F70790)
		{
			return ((::System::Void(*)(::System::UInt32, ::miHoYo::HYG::EGradeEnum))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_SAVEVOLATILEGRADELOCALCACHE_OFFSET))(F2FA482395CC9FE0, EBD7716A48F70790);
		}
	};
}
