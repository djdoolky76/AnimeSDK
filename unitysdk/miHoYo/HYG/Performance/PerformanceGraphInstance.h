#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class F14A68D09BD14C40;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace miHoYo::HYG { class ConfigVarContextWithBb; }
namespace miHoYo::HYG { class PositionInfo; }
namespace miHoYo::HYG::DataSharing { class MirroredUnion; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }
namespace miHoYo::HYG::Performance { class DialogEffectCfg; }
namespace miHoYo::HYG::Performance { class GraphCfg; }
namespace miHoYo::HYG::Performance { class PerformanceGraph; }
namespace miHoYo::HYG::Performance { class PerformanceManager; }
namespace miHoYo::HYG::Performance { class PerformanceNode; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_CHECKHASANYPT_OFFSET UNITYSDK_OFFSET(0xBE26B30)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_CREATEANDBINDRUNTIMENODES_OFFSET UNITYSDK_OFFSET(0xBE26590)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_DROPUNCONSUMEDDIALOGACTIONEFFECTS_OFFSET UNITYSDK_OFFSET(0xBE266D0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_FINISH_OFFSET UNITYSDK_OFFSET(0xBE27850)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GETPOSBYROOT_OFFSET UNITYSDK_OFFSET(0xBE272E0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GETROTBYROOT_OFFSET UNITYSDK_OFFSET(0xBE27BF0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_CACHEDROOTPOS_OFFSET UNITYSDK_OFFSET(0xBE25DE0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_CACHEDROOTROT_OFFSET UNITYSDK_OFFSET(0xBE27570)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_CACHEDROOTVALID_OFFSET UNITYSDK_OFFSET(0xBE26580)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_CASTDIC_OFFSET UNITYSDK_OFFSET(0xBE275B0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_CFG_OFFSET UNITYSDK_OFFSET(0xBE27610)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xBE270E0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_DECORATEDCASTKEYS_OFFSET UNITYSDK_OFFSET(0xBE27110)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_DEFERLOADINGMASKCLOSE_OFFSET UNITYSDK_OFFSET(0xBE26D70)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_EDITORENTITYCAST_OFFSET UNITYSDK_OFFSET(0xBE27590)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_EFFECTDIC_OFFSET UNITYSDK_OFFSET(0xBE26D90)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_FINISHEDNODELIST_OFFSET UNITYSDK_OFFSET(0xBE27650)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_HASANYPT_OFFSET UNITYSDK_OFFSET(0xBE272D0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_ID_OFFSET UNITYSDK_OFFSET(0xBE26DB0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xBE27640)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_MANAGER_OFFSET UNITYSDK_OFFSET(0xBE27EA0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_MANUALHIDEBLACKSCREEN_OFFSET UNITYSDK_OFFSET(0xBE27660)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_NODES_OFFSET UNITYSDK_OFFSET(0xBE275F0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_PERFORMROOT_OFFSET UNITYSDK_OFFSET(0xBE26F70)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_POSTFINISHBLACKSCREENDELAY_OFFSET UNITYSDK_OFFSET(0xBE27E80)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_ROOTNODE_OFFSET UNITYSDK_OFFSET(0xBE25E00)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xBE26CF0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_RUNNODELIST_OFFSET UNITYSDK_OFFSET(0xBE27EC0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_RUNTIMEGRAPHCFG_OFFSET UNITYSDK_OFFSET(0xBE27630)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_SKIPACTORSTANDBY_OFFSET UNITYSDK_OFFSET(0xBE275D0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_USEFAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xBE270F0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_INIT_OFFSET UNITYSDK_OFFSET(0xBE25E80)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_ISDECORATEDCASTKEY_OFFSET UNITYSDK_OFFSET(0xBE27780)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_POPDIALOGACTIONEFFECT_OFFSET UNITYSDK_OFFSET(0xBE27130)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_PUSHDIALOGACTIONEFFECT_OFFSET UNITYSDK_OFFSET(0xBE26DD0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_REFRESHHASANYPT_OFFSET UNITYSDK_OFFSET(0xBE264C0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_CACHEDROOTPOS_OFFSET UNITYSDK_OFFSET(0xBE27BE0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_CACHEDROOTROT_OFFSET UNITYSDK_OFFSET(0xBE27620)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_CACHEDROOTVALID_OFFSET UNITYSDK_OFFSET(0xBE27840)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_CFG_OFFSET UNITYSDK_OFFSET(0xBE27680)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_HASANYPT_OFFSET UNITYSDK_OFFSET(0xBE27EB0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xBE26B20)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_MANAGER_OFFSET UNITYSDK_OFFSET(0xBE26CE0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_RUNTIMEGRAPHCFG_OFFSET UNITYSDK_OFFSET(0xBE27580)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_TRYGETACTOR_OFFSET UNITYSDK_OFFSET(0xBE27690)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBE26F90)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xBE269E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceGraphInstance_TypeDefinitionIndex = 10866;

	class PerformanceGraphInstance : public ::System::Object
	{
	public:
		::miHoYo::HYG::ConfigVarContextWithBb* _context; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::PerformanceNode*>* _RunNodeList_k__BackingField; // 0x18
		::miHoYo::HYG::Performance::PerformanceGraph* _Cfg_k__BackingField; // 0x20
		::miHoYo::HYG::Performance::PerformanceManager* _Manager_k__BackingField; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Queue_1<::F14A68D09BD14C40*>*>* _dialogActionEffects; // 0x30
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Performance::PerformanceNode*>* _FinishedNodeList_k__BackingField; // 0x38
		::miHoYo::HYG::Performance::GraphCfg* _RuntimeGraphCfg_k__BackingField; // 0x40
		::UnityEngine::Vector3 _CachedRootPos_k__BackingField; // 0x48
		::System::Boolean _IsFinished_k__BackingField; // 0x54
		::System::Boolean _HasAnyPT_k__BackingField; // 0x55
		::System::Boolean _CachedRootValid_k__BackingField; // 0x56
		::System::Byte _padding0[0x1];
		::UnityEngine::Quaternion _CachedRootRot_k__BackingField; // 0x58

		::System::Void _ctor(::miHoYo::HYG::Performance::PerformanceGraph* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceGraph*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE__CTOR_OFFSET))(this, A9FF222B598023D1);
		}

		::System::Void _ctor_1(::miHoYo::HYG::Performance::PerformanceGraph* A9FF222B598023D1, ::miHoYo::HYG::Performance::PerformanceManager* E2A7541B53137C75)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceGraph*, ::miHoYo::HYG::Performance::PerformanceManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE__CTOR_1_OFFSET))(this, A9FF222B598023D1, E2A7541B53137C75);
		}

		::UnityEngine::Vector3 get_CachedRootPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_CACHEDROOTPOS_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* get_RootNode()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_ROOTNODE_OFFSET))(this);
		}

		::System::Void Init(::System::Collections::Generic::IList_1<::miHoYo::HYG::DataSharing::MirroredUnion*>* E5732A9137EABA9E, ::miHoYo::HYG::Performance::GraphCfg* B4A8DF0AF0B74C6B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::miHoYo::HYG::DataSharing::MirroredUnion*>*, ::miHoYo::HYG::Performance::GraphCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_INIT_OFFSET))(this, E5732A9137EABA9E, B4A8DF0AF0B74C6B);
		}

		::System::Boolean get_CachedRootValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_CACHEDROOTVALID_OFFSET))(this);
		}

		::System::Void CreateAndBindRuntimeNodes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_CREATEANDBINDRUNTIMENODES_OFFSET))(this);
		}

		::System::Void DropUnconsumedDialogActionEffects(::System::String* B25D0607244D240E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_DROPUNCONSUMEDDIALOGACTIONEFFECTS_OFFSET))(this, B25D0607244D240E);
		}

		::System::Void set_IsFinished(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_ISFINISHED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CheckHasAnyPT()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_CHECKHASANYPT_OFFSET))(this);
		}

		::System::Void set_Manager(::miHoYo::HYG::Performance::PerformanceManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_MANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Performance::CfgPerformanceNode* get_Root()
		{
			return ((::miHoYo::HYG::Performance::CfgPerformanceNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_ROOT_OFFSET))(this);
		}

		::System::Boolean get_DeferLoadingMaskClose()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_DEFERLOADINGMASKCLOSE_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Performance::DialogEffectCfg*>* get_effectDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Performance::DialogEffectCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_EFFECTDIC_OFFSET))(this);
		}

		::System::UInt64 get_id()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_ID_OFFSET))(this);
		}

		::System::Void PushDialogActionEffect(::System::String* A4976DFCF4542F84, ::F14A68D09BD14C40* B3BC51229EA2CAEC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::F14A68D09BD14C40*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_PUSHDIALOGACTIONEFFECT_OFFSET))(this, A4976DFCF4542F84, B3BC51229EA2CAEC);
		}

		::miHoYo::HYG::PositionInfo* get_performRoot()
		{
			return ((::miHoYo::HYG::PositionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_PERFORMROOT_OFFSET))(this);
		}

		::miHoYo::HYG::ConfigVarContextWithBb* get_Context()
		{
			return ((::miHoYo::HYG::ConfigVarContextWithBb*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_CONTEXT_OFFSET))(this);
		}

		::System::Boolean get_UseFakeAvatar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_USEFAKEAVATAR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_decoratedCastKeys()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_DECORATEDCASTKEYS_OFFSET))(this);
		}

		::System::Boolean PopDialogActionEffect(::System::String* A4976DFCF4542F84, ::F14A68D09BD14C40*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::F14A68D09BD14C40*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_POPDIALOGACTIONEFFECT_OFFSET))(this, A4976DFCF4542F84, EA4F97DD668BF1E6);
		}

		::System::Boolean get_HasAnyPT()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_HASANYPT_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetPosByRoot(::UnityEngine::Vector3 EE73A1F7CF4E4506)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GETPOSBYROOT_OFFSET))(this, EE73A1F7CF4E4506);
		}

		::UnityEngine::Quaternion get_CachedRootRot()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_CACHEDROOTROT_OFFSET))(this);
		}

		::System::Void set_RuntimeGraphCfg(::miHoYo::HYG::Performance::GraphCfg* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::GraphCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_RUNTIMEGRAPHCFG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt64>* get_editorEntityCast()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_EDITORENTITYCAST_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* get_castDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_CASTDIC_OFFSET))(this);
		}

		::System::Boolean get_SkipActorStandby()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_SKIPACTORSTANDBY_OFFSET))(this);
		}

		::System::Void RefreshHasAnyPT()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_REFRESHHASANYPT_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::Performance::CfgPerformanceNode*>* get_nodes()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Performance::CfgPerformanceNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_NODES_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::PerformanceGraph* get_Cfg()
		{
			return ((::miHoYo::HYG::Performance::PerformanceGraph*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_CFG_OFFSET))(this);
		}

		::System::Void set_CachedRootRot(::UnityEngine::Quaternion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_CACHEDROOTROT_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Performance::GraphCfg* get_RuntimeGraphCfg()
		{
			return ((::miHoYo::HYG::Performance::GraphCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_RUNTIMEGRAPHCFG_OFFSET))(this);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Performance::PerformanceNode*>* get_FinishedNodeList()
		{
			return ((::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Performance::PerformanceNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_FINISHEDNODELIST_OFFSET))(this);
		}

		::System::Boolean get_ManualHideBlackScreen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_MANUALHIDEBLACKSCREEN_OFFSET))(this);
		}

		::System::Void set_Cfg(::miHoYo::HYG::Performance::PerformanceGraph* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceGraph*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_CFG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryGetActor(::System::String* A4976DFCF4542F84, ::miHoYo::HYG::Entities::Entity& B8D7E741561234D3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_TRYGETACTOR_OFFSET))(this, A4976DFCF4542F84, B8D7E741561234D3);
		}

		::System::Boolean IsDecoratedCastKey(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_ISDECORATEDCASTKEY_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void set_CachedRootValid(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_CACHEDROOTVALID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Finish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_FINISH_OFFSET))(this);
		}

		::System::Void set_CachedRootPos(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_CACHEDROOTPOS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Quaternion GetRotByRoot(::UnityEngine::Vector3 FA8C48E31CDB224A)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GETROTBYROOT_OFFSET))(this, FA8C48E31CDB224A);
		}

		::System::Single get_PostFinishBlackScreenDelay()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_POSTFINISHBLACKSCREENDELAY_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::PerformanceManager* get_Manager()
		{
			return ((::miHoYo::HYG::Performance::PerformanceManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_MANAGER_OFFSET))(this);
		}

		::System::Void set_HasAnyPT(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_SET_HASANYPT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::PerformanceNode*>* get_RunNodeList()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::PerformanceNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPHINSTANCE_GET_RUNNODELIST_OFFSET))(this);
		}
	};
}
