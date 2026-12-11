#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG::Tutorial { class TutorialProfilerRuntime_ConditionRecord; }
namespace miHoYo::HYG::Tutorial { class TutorialProfilerRuntime_LiveMarkerRecord; }
namespace miHoYo::HYG::Tutorial { class TutorialProfilerRuntime_TutorialRecord; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA0C15B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__COLLECTALLQUERYCONDITIONS_B__40_0_OFFSET UNITYSDK_OFFSET(0xA0C17C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__COLLECTALLTUTORIALS_B__28_0_OFFSET UNITYSDK_OFFSET(0xA0C1600)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA0C15F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__EXPORTLIVEMARKDOWN_B__62_0_OFFSET UNITYSDK_OFFSET(0xA0C1870)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__EXPORTMARKDOWN_B__39_0_OFFSET UNITYSDK_OFFSET(0xA0C16C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__EXPORTMARKDOWN_B__39_1_OFFSET UNITYSDK_OFFSET(0xA0C1740)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__EXPORTQUERYMARKDOWN_B__64_0_OFFSET UNITYSDK_OFFSET(0xA0C1970)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__GETLIVEREPORTTEXT_B__61_0_OFFSET UNITYSDK_OFFSET(0xA0C17F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__GETQUERYREPORTTEXT_B__63_0_OFFSET UNITYSDK_OFFSET(0xA0C18F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__GETREPORTTEXT_B__38_0_OFFSET UNITYSDK_OFFSET(0xA0C1640)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialProfilerRuntime___c_TypeDefinitionIndex = 2644;

	class TutorialProfilerRuntime___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__61_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime___c_TypeDefinitionIndex)->GetStaticField(0x9998, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__63_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime___c_TypeDefinitionIndex)->GetStaticField(0x99A0, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__38_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime___c_TypeDefinitionIndex)->GetStaticField(0x99A8, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__40_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime___c_TypeDefinitionIndex)->GetStaticField(0x99B0, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__39_1()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime___c_TypeDefinitionIndex)->GetStaticField(0x99B8, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__62_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime___c_TypeDefinitionIndex)->GetStaticField(0x99C0, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__28_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime___c_TypeDefinitionIndex)->GetStaticField(0x99C8, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__64_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime___c_TypeDefinitionIndex)->GetStaticField(0x99D0, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__39_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime___c_TypeDefinitionIndex)->GetStaticField(0x99D8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime___c_TypeDefinitionIndex)->GetStaticField(0x99E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _CollectAllTutorials_b__28_0(::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_TutorialRecord* BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_TutorialRecord* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_TutorialRecord*, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_TutorialRecord*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__COLLECTALLTUTORIALS_B__28_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _GetReportText_b__38_0(::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_TutorialRecord* BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_TutorialRecord* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_TutorialRecord*, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_TutorialRecord*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__GETREPORTTEXT_B__38_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _ExportMarkdown_b__39_0(::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_TutorialRecord* BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_TutorialRecord* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_TutorialRecord*, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_TutorialRecord*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__EXPORTMARKDOWN_B__39_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _ExportMarkdown_b__39_1(::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord* BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord*, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__EXPORTMARKDOWN_B__39_1_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _CollectAllQueryConditions_b__40_0(::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord* BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord*, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__COLLECTALLQUERYCONDITIONS_B__40_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _GetLiveReportText_b__61_0(::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_LiveMarkerRecord* BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_LiveMarkerRecord* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_LiveMarkerRecord*, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_LiveMarkerRecord*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__GETLIVEREPORTTEXT_B__61_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _ExportLiveMarkdown_b__62_0(::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_LiveMarkerRecord* BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_LiveMarkerRecord* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_LiveMarkerRecord*, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_LiveMarkerRecord*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__EXPORTLIVEMARKDOWN_B__62_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _GetQueryReportText_b__63_0(::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord* BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord*, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__GETQUERYREPORTTEXT_B__63_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _ExportQueryMarkdown_b__64_0(::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord* BF834F5665C88EA2, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord*, ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_ConditionRecord*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME___C__EXPORTQUERYMARKDOWN_B__64_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
