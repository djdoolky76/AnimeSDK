#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/miHoYo/HYG/UI/DialogPageContext_DialogData.h"

namespace Proto { class Variant; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text::RegularExpressions { class Regex; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }
namespace miHoYo::HYG::Performance { class DialogCfg; }
namespace miHoYo::HYG::Performance { class DialogEffectCfg; }
namespace miHoYo::HYG::Performance { class DialogStringEffectCfg; }
namespace miHoYo::HYG::Performance { class KMTextInfo; }
namespace miHoYo::HYG::Performance { class PerformanceGraphInstance; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_COLLECTDIALOGSPEAKERKEYS_OFFSET UNITYSDK_OFFSET(0x8AB1F20)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_COLLECTDIALOGVOICEPATHS_OFFSET UNITYSDK_OFFSET(0x8AAFCD0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_CONVERTTOVARIANT_OFFSET UNITYSDK_OFFSET(0x8AB3E90)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_CREATEDIALOGDATALIST_OFFSET UNITYSDK_OFFSET(0x8AB2860)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_CREATEDIALOGDATA_OFFSET UNITYSDK_OFFSET(0x8AB1370)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_GETCONFIGVARBOOL_OFFSET UNITYSDK_OFFSET(0x8AB38D0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_GETEXCEPTBRACKETSSTRLENGTH_OFFSET UNITYSDK_OFFSET(0x8AB11B0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_GETTEXTINFOS_OFFSET UNITYSDK_OFFSET(0x8AB0410)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_HANDLEAFFAIRNPC_OFFSET UNITYSDK_OFFSET(0x8AB3990)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_HANDLEREPLACEEFFECT_OFFSET UNITYSDK_OFFSET(0x8AB1930)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_HANDLEREPLACESTRINGEFFECT_OFFSET UNITYSDK_OFFSET(0x8AB46B0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_INITTIMBREQUERYDIC_OFFSET UNITYSDK_OFFSET(0x8AB07A0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_MATCHEFFECT_OFFSET UNITYSDK_OFFSET(0x8AB2210)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_MATCHSTRINGEFFECT_OFFSET UNITYSDK_OFFSET(0x8AB0240)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_OVERRIDEEFFECTPARAMSBYARGS_OFFSET UNITYSDK_OFFSET(0x8AB2D50)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_QUERYTIMBREIDBYOWNER_OFFSET UNITYSDK_OFFSET(0x8AB0520)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_RELOADNPCINFOUNLOCK_OFFSET UNITYSDK_OFFSET(0x8AB2590)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_RELOADTEXTINFOS_OFFSET UNITYSDK_OFFSET(0x8AB2B10)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_RESOLVESPEAKERCONFIGID_OFFSET UNITYSDK_OFFSET(0x8AAFF80)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_TRYGETFIXEDDIALOGGROUP_OFFSET UNITYSDK_OFFSET(0x8AB3B00)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_TRYGETNPCINFOUNLOCKVALUE_OFFSET UNITYSDK_OFFSET(0x8AB2410)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_TRYMATCHDYNAMICPATTERN_OFFSET UNITYSDK_OFFSET(0x8AB3580)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x8AB41B0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x8AB2B00)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceUtil_TypeDefinitionIndex = 20394;

	class PerformanceUtil : public ::System::Object
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet_inBracketsRgx()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(PerformanceUtil_TypeDefinitionIndex)->GetStaticField(0x7188, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>** StaticGet_ObjectCameraShotState()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PerformanceUtil_TypeDefinitionIndex)->GetStaticField(0x7190, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*>** StaticGet_timbreQueryDic()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*>**)Il2CppClass::FromTypeDefinitionIndex(PerformanceUtil_TypeDefinitionIndex)->GetStaticField(0x7198, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>** StaticGet__npcInfoUnlockMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PerformanceUtil_TypeDefinitionIndex)->GetStaticField(0x71A0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>** StaticGet_AvatarCameraShotState()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PerformanceUtil_TypeDefinitionIndex)->GetStaticField(0x71A8, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet_exceptBracketsRgx()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(PerformanceUtil_TypeDefinitionIndex)->GetStaticField(0x71B0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_2<::System::String*, ::System::String*>*>** StaticGet_DynamicPatternHandlers()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_2<::System::String*, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(PerformanceUtil_TypeDefinitionIndex)->GetStaticField(0x71B8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::KMTextInfo*>*>** StaticGet__textInfosMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::KMTextInfo*>*>**)Il2CppClass::FromTypeDefinitionIndex(PerformanceUtil_TypeDefinitionIndex)->GetStaticField(0x71C0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL__CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::String*>* CollectDialogVoicePaths(::miHoYo::HYG::Performance::PerformanceGraphInstance* B9480CA17D5C4EE5, ::System::Collections::Generic::List_1<::System::String*>* FEC7974CBBA18AB9, ::System::UInt32 BC4F77BB67ACD319, ::System::UInt32 EAFA2ACCDB5A28FB)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::miHoYo::HYG::Performance::PerformanceGraphInstance*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_COLLECTDIALOGVOICEPATHS_OFFSET))(B9480CA17D5C4EE5, FEC7974CBBA18AB9, BC4F77BB67ACD319, EAFA2ACCDB5A28FB);
		}

		static ::System::Boolean MatchStringEffect(::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Performance::DialogStringEffectCfg*>* AE47ACA6491EAE1E, ::System::String* A4976DFCF4542F84, ::miHoYo::HYG::Performance::DialogEffectCfg*& E78A8D347C8C0F8E)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Performance::DialogStringEffectCfg*>*, ::System::String*, ::miHoYo::HYG::Performance::DialogEffectCfg*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_MATCHSTRINGEFFECT_OFFSET))(AE47ACA6491EAE1E, A4976DFCF4542F84, E78A8D347C8C0F8E);
		}

		static ::System::Boolean GetTextInfos(::System::UInt32 FACD45542242DFC4, ::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::KMTextInfo*>*& F047893CE32DE43E)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::KMTextInfo*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_GETTEXTINFOS_OFFSET))(FACD45542242DFC4, F047893CE32DE43E);
		}

		static ::System::UInt32 QueryTimbreIdByOwner(::System::UInt32 AC064C977193AC93, ::System::UInt32 A6EE068F74B2EF86)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_QUERYTIMBREIDBYOWNER_OFFSET))(AC064C977193AC93, A6EE068F74B2EF86);
		}

		static ::System::Int32 GetExceptBracketsStrLength(::System::String* B672955B96487E21)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_GETEXCEPTBRACKETSSTRLENGTH_OFFSET))(B672955B96487E21);
		}

		static ::miHoYo::HYG::UI::DialogPageContext_DialogData CreateDialogData(::miHoYo::HYG::Performance::DialogCfg* F08AB9117EBA5BD1, ::miHoYo::HYG::Performance::PerformanceGraphInstance* B9480CA17D5C4EE5)
		{
			return ((::miHoYo::HYG::UI::DialogPageContext_DialogData(*)(::miHoYo::HYG::Performance::DialogCfg*, ::miHoYo::HYG::Performance::PerformanceGraphInstance*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_CREATEDIALOGDATA_OFFSET))(F08AB9117EBA5BD1, B9480CA17D5C4EE5);
		}

		static ::System::Void InitTimbreQueryDic()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_INITTIMBREQUERYDIC_OFFSET))();
		}

		static ::System::Boolean MatchEffect(::miHoYo::HYG::Performance::PerformanceGraphInstance* B9480CA17D5C4EE5, ::System::String* A4976DFCF4542F84, ::miHoYo::HYG::Performance::DialogEffectCfg*& E78A8D347C8C0F8E)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Performance::PerformanceGraphInstance*, ::System::String*, ::miHoYo::HYG::Performance::DialogEffectCfg*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_MATCHEFFECT_OFFSET))(B9480CA17D5C4EE5, A4976DFCF4542F84, E78A8D347C8C0F8E);
		}

		static ::System::Boolean TryGetNpcInfoUnlockValue(::System::UInt32 BC4F77BB67ACD319, ::System::Int32& BE31DA9A533FB842)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_TRYGETNPCINFOUNLOCKVALUE_OFFSET))(BC4F77BB67ACD319, BE31DA9A533FB842);
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* CreateDialogDataList(::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>* F38B6E5A2E15B4BA, ::miHoYo::HYG::Performance::PerformanceGraphInstance* B9480CA17D5C4EE5, ::miHoYo::HYG::Performance::CfgPerformanceNode* EA1E5D2AC94E8519)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>*, ::miHoYo::HYG::Performance::PerformanceGraphInstance*, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_CREATEDIALOGDATALIST_OFFSET))(F38B6E5A2E15B4BA, B9480CA17D5C4EE5, EA1E5D2AC94E8519);
		}

		static ::System::UInt32 ResolveSpeakerConfigId(::miHoYo::HYG::Performance::PerformanceGraphInstance* B9480CA17D5C4EE5, ::System::String* B6729908E9D11477)
		{
			return ((::System::UInt32(*)(::miHoYo::HYG::Performance::PerformanceGraphInstance*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_RESOLVESPEAKERCONFIGID_OFFSET))(B9480CA17D5C4EE5, B6729908E9D11477);
		}

		static ::System::Void ReloadTextInfos()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_RELOADTEXTINFOS_OFFSET))();
		}

		static ::System::String* HandleReplaceEffect(::System::String* EE7BAD7D08F5004D, ::miHoYo::HYG::Performance::PerformanceGraphInstance* B9480CA17D5C4EE5, ::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::System::String*, ::miHoYo::HYG::Performance::PerformanceGraphInstance*, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_HANDLEREPLACEEFFECT_OFFSET))(EE7BAD7D08F5004D, B9480CA17D5C4EE5, EFF8DE3240CAF48C);
		}

		static ::miHoYo::HYG::Performance::DialogEffectCfg* OverrideEffectParamsByArgs(::miHoYo::HYG::Performance::DialogEffectCfg* E361C7E20F3107B2, ::System::String* B03CE9CC0868CD40)
		{
			return ((::miHoYo::HYG::Performance::DialogEffectCfg*(*)(::miHoYo::HYG::Performance::DialogEffectCfg*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_OVERRIDEEFFECTPARAMSBYARGS_OFFSET))(E361C7E20F3107B2, B03CE9CC0868CD40);
		}

		static ::System::Boolean TryMatchDynamicPattern(::System::String* A4976DFCF4542F84, ::System::String*& F37B25B1873E10C0)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_TRYMATCHDYNAMICPATTERN_OFFSET))(A4976DFCF4542F84, F37B25B1873E10C0);
		}

		static ::System::Boolean GetConfigVarBool(::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* B95995A7D857E70E, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_GETCONFIGVARBOOL_OFFSET))(B95995A7D857E70E, EFF8DE3240CAF48C);
		}

		static ::System::String* HandleAffairNpc(::System::String* BDD6995B7DB70871)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_HANDLEAFFAIRNPC_OFFSET))(BDD6995B7DB70871);
		}

		static ::System::Boolean TryGetFixedDialogGroup(::System::UInt32 ACEE1142FD700270, ::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_TRYGETFIXEDDIALOGGROUP_OFFSET))(ACEE1142FD700270, EA4F97DD668BF1E6);
		}

		static ::System::Void ReloadNpcInfoUnlock()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_RELOADNPCINFOUNLOCK_OFFSET))();
		}

		static ::Proto::Variant* ConvertToVariant(::miHoYo::HYG::DataSharing::IConfigVar* B95995A7D857E70E, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::Proto::Variant*(*)(::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_CONVERTTOVARIANT_OFFSET))(B95995A7D857E70E, EFF8DE3240CAF48C);
		}

		static ::System::Void CollectDialogSpeakerKeys(::miHoYo::HYG::Performance::DialogCfg* F08AB9117EBA5BD1, ::System::Collections::Generic::List_1<::System::String*>*& FEC7974CBBA18AB9)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Performance::DialogCfg*, ::System::Collections::Generic::List_1<::System::String*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_COLLECTDIALOGSPEAKERKEYS_OFFSET))(F08AB9117EBA5BD1, FEC7974CBBA18AB9);
		}

		static ::System::String* HandleReplaceStringEffect(::System::String* EE7BAD7D08F5004D, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Performance::DialogStringEffectCfg*>* AE47ACA6491EAE1E, ::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Performance::DialogStringEffectCfg*>*, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEUTIL_HANDLEREPLACESTRINGEFFECT_OFFSET))(EE7BAD7D08F5004D, AE47ACA6491EAE1E, EFF8DE3240CAF48C);
		}
	};
}
