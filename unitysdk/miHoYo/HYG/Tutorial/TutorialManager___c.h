#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialManager_DelayedTriggerInfo.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialManager_PendingTriggerInfo.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialManager_TriggerGraphEntry.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG::Tutorial { class TutorialGraph; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8DA4F10)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8DA4F30)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__REFRESHDICONSAVEDATAUPDATE_B__65_0_OFFSET UNITYSDK_OFFSET(0x8DA5050)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__RELOADGRAPH_B__55_0_OFFSET UNITYSDK_OFFSET(0x8DA4F40)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__RESORTDELAYEDQUEUEFORTRACKINGPOINT_B__120_0_OFFSET UNITYSDK_OFFSET(0x8DA5160)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__RESORTPENDINGQUEUEFORTRACKINGPOINT_B__119_0_OFFSET UNITYSDK_OFFSET(0x8DA5120)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__SORTALL_B__56_0_OFFSET UNITYSDK_OFFSET(0x8DA4F80)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__SORTALL_B__56_1_OFFSET UNITYSDK_OFFSET(0x8DA4FC0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__SORTTRIGGERGRAPHDICFORGRAPH_B__109_0_OFFSET UNITYSDK_OFFSET(0x8DA5090)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialManager___c_TypeDefinitionIndex = 21263;

	class TutorialManager___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__109_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialManager___c_TypeDefinitionIndex)->GetStaticField(0x7D08, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TutorialManager___c_TypeDefinitionIndex)->GetStaticField(0x7D10, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__56_1()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialManager___c_TypeDefinitionIndex)->GetStaticField(0x7D18, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::Tutorial::TutorialGraph*>** StaticGet___9__65_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::Tutorial::TutorialGraph*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialManager___c_TypeDefinitionIndex)->GetStaticField(0x7D20, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::Tutorial::TutorialGraph*>** StaticGet___9__56_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::Tutorial::TutorialGraph*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialManager___c_TypeDefinitionIndex)->GetStaticField(0x7D28, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__120_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialManager___c_TypeDefinitionIndex)->GetStaticField(0x7D30, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::Tutorial::TutorialGraph*>** StaticGet___9__55_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::Tutorial::TutorialGraph*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialManager___c_TypeDefinitionIndex)->GetStaticField(0x7D38, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__119_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialManager___c_TypeDefinitionIndex)->GetStaticField(0x7D40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _ReloadGraph_b__55_0(::miHoYo::HYG::Tutorial::TutorialGraph* BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialGraph* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialGraph*, ::miHoYo::HYG::Tutorial::TutorialGraph*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__RELOADGRAPH_B__55_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _SortAll_b__56_0(::miHoYo::HYG::Tutorial::TutorialGraph* BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialGraph* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialGraph*, ::miHoYo::HYG::Tutorial::TutorialGraph*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__SORTALL_B__56_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _SortAll_b__56_1(::miHoYo::HYG::Tutorial::TutorialManager_TriggerGraphEntry BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialManager_TriggerGraphEntry E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialManager_TriggerGraphEntry, ::miHoYo::HYG::Tutorial::TutorialManager_TriggerGraphEntry))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__SORTALL_B__56_1_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _RefreshDicOnSaveDataUpdate_b__65_0(::miHoYo::HYG::Tutorial::TutorialGraph* BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialGraph* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialGraph*, ::miHoYo::HYG::Tutorial::TutorialGraph*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__REFRESHDICONSAVEDATAUPDATE_B__65_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _SortTriggerGraphDicForGraph_b__109_0(::miHoYo::HYG::Tutorial::TutorialManager_TriggerGraphEntry BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialManager_TriggerGraphEntry E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialManager_TriggerGraphEntry, ::miHoYo::HYG::Tutorial::TutorialManager_TriggerGraphEntry))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__SORTTRIGGERGRAPHDICFORGRAPH_B__109_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _ResortPendingQueueForTrackingPoint_b__119_0(::miHoYo::HYG::Tutorial::TutorialManager_PendingTriggerInfo BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialManager_PendingTriggerInfo E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialManager_PendingTriggerInfo, ::miHoYo::HYG::Tutorial::TutorialManager_PendingTriggerInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__RESORTPENDINGQUEUEFORTRACKINGPOINT_B__119_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _ResortDelayedQueueForTrackingPoint_b__120_0(::miHoYo::HYG::Tutorial::TutorialManager_DelayedTriggerInfo BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialManager_DelayedTriggerInfo E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialManager_DelayedTriggerInfo, ::miHoYo::HYG::Tutorial::TutorialManager_DelayedTriggerInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER___C__RESORTDELAYEDQUEUEFORTRACKINGPOINT_B__120_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
