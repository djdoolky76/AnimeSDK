#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace miHoYo::HYG::Tutorial { class TutorialProfilerRuntime_LiveMarkerRecord; }
namespace miHoYo::HYG::Tutorial { class TutorialQueryConditionBase; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_COLLECTALLQUERYCONDITIONS_OFFSET UNITYSDK_OFFSET(0xA0B73A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_COLLECTALLTUTORIALS_OFFSET UNITYSDK_OFFSET(0xA0B87D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_COLLECTQUERYCONDITIONBYTYPE_OFFSET UNITYSDK_OFFSET(0xA0B6FE0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_EXPORTLIVEMARKDOWN_OFFSET UNITYSDK_OFFSET(0xA0BFC60)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_EXPORTMARKDOWN_OFFSET UNITYSDK_OFFSET(0xA0BE100)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_EXPORTQUERYMARKDOWN_OFFSET UNITYSDK_OFFSET(0xA0BAF30)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_FLATTENCONDITION_OFFSET UNITYSDK_OFFSET(0xA0B9BD0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GETCURRENTSCENEID_OFFSET UNITYSDK_OFFSET(0xA0B67D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GETLIVEREPORTTEXT_OFFSET UNITYSDK_OFFSET(0xA0C0AB0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GETPLAYERUID_OFFSET UNITYSDK_OFFSET(0xA0B6950)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GETQUERYREPORTTEXT_OFFSET UNITYSDK_OFFSET(0xA0BC240)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GETREPORTTEXT_OFFSET UNITYSDK_OFFSET(0xA0B48F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GETSERVERNAME_OFFSET UNITYSDK_OFFSET(0xA0B65C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GET_ISCOLLECTED_OFFSET UNITYSDK_OFFSET(0xA0B40E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GET_ISLIVEPROFILING_OFFSET UNITYSDK_OFFSET(0xA0C14C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GET_ISPROFILING_OFFSET UNITYSDK_OFFSET(0xA0BC200)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GET_ISQUERYCOLLECTED_OFFSET UNITYSDK_OFFSET(0xA0BD930)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GET_ISQUERYPROFILING_OFFSET UNITYSDK_OFFSET(0xA0BD970)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GET_QUERYCONDITIONCOUNT_OFFSET UNITYSDK_OFFSET(0xA0BCF60)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GET_TUTORIALCOUNT_OFFSET UNITYSDK_OFFSET(0xA0BE0B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_PROFILEALLQUERYCONDITIONS_OFFSET UNITYSDK_OFFSET(0xA0B5E10)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_PROFILEALLTUTORIALS_OFFSET UNITYSDK_OFFSET(0xA0B60D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_READLIVEPROFILERDATA_OFFSET UNITYSDK_OFFSET(0xA0B4120)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_READPROFILERDATA_OFFSET UNITYSDK_OFFSET(0xA0BA150)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_READQUERYPROFILERDATA_OFFSET UNITYSDK_OFFSET(0xA0BAAC0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_REFRESHLIVEMARKERS_OFFSET UNITYSDK_OFFSET(0xA0B5740)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_STARTLIVEPROFILING_OFFSET UNITYSDK_OFFSET(0xA0BD9B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_STARTPROFILING_OFFSET UNITYSDK_OFFSET(0xA0BCFB0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_STARTQUERYPROFILING_OFFSET UNITYSDK_OFFSET(0xA0B6B90)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_STOPLIVEPROFILING_OFFSET UNITYSDK_OFFSET(0xA0BD600)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_STOPPROFILING_OFFSET UNITYSDK_OFFSET(0xA0B9A00)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_STOPQUERYPROFILING_OFFSET UNITYSDK_OFFSET(0xA0B84F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_UPDATELIVE_OFFSET UNITYSDK_OFFSET(0xA0B5590)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_UPDATEQUERY_OFFSET UNITYSDK_OFFSET(0xA0BA970)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_UPDATE_OFFSET UNITYSDK_OFFSET(0xA0BA000)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME__CCTOR_OFFSET UNITYSDK_OFFSET(0xA0BDAC0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialProfilerRuntime_TypeDefinitionIndex = 2645;

	class TutorialProfilerRuntime : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_LiveMarkerRecord** StaticGet__tickTotalRecord()
		{
			return (::miHoYo::HYG::Tutorial::TutorialProfilerRuntime_LiveMarkerRecord**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x9920, 2);
		}
		static ::System::String** StaticGet__cachedQueryReportText()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x9928, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__querySortBuffer()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x9930, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__liveSortBuffer()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x9938, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__sortBuffer()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x9940, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__liveMarkers()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x9948, 2);
		}
		static ::System::String** StaticGet__cachedLiveReportText()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x9950, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__queryConditions()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x9958, 2);
		}
		static ::System::String** StaticGet__cachedReportText()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x9960, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__tutorials()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x9968, 2);
		}
		static ::System::Text::StringBuilder** StaticGet__sb()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x9970, 2);
		}
		static ::System::Boolean* StaticGet__isCollected()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x6F58, 1);
		}
		static ::System::Boolean* StaticGet__isProfiling()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x6F59, 1);
		}
		static ::System::Int32* StaticGet__liveFrameCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x6F5C, 1);
		}
		static ::System::Int32* StaticGet__frameCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x6F60, 1);
		}
		static ::System::Int32* StaticGet__queryFrameCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x6F64, 1);
		}
		static ::System::Boolean* StaticGet__isLiveProfiling()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x6F68, 1);
		}
		static ::System::Boolean* StaticGet__isQueryCollected()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x6F69, 1);
		}
		static ::System::Boolean* StaticGet__isQueryProfiling()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TutorialProfilerRuntime_TypeDefinitionIndex)->GetStaticField(0x6F6A, 1);
		}
		// static const ::System::String* GraphFileDirPath; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME__CCTOR_OFFSET))();
		}

		static ::System::Boolean get_IsCollected()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GET_ISCOLLECTED_OFFSET))();
		}

		static ::System::Void ReadLiveProfilerData()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_READLIVEPROFILERDATA_OFFSET))();
		}

		static ::System::String* GetReportText()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GETREPORTTEXT_OFFSET))();
		}

		static ::System::Void UpdateLive()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_UPDATELIVE_OFFSET))();
		}

		static ::System::Void ProfileAllQueryConditions()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_PROFILEALLQUERYCONDITIONS_OFFSET))();
		}

		static ::System::Void ProfileAllTutorials()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_PROFILEALLTUTORIALS_OFFSET))();
		}

		static ::System::String* GetServerName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GETSERVERNAME_OFFSET))();
		}

		static ::System::String* GetCurrentSceneId()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GETCURRENTSCENEID_OFFSET))();
		}

		static ::System::String* GetPlayerUid()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GETPLAYERUID_OFFSET))();
		}

		static ::System::Void StartQueryProfiling()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_STARTQUERYPROFILING_OFFSET))();
		}

		static ::System::Void CollectQueryConditionByType(::miHoYo::HYG::Tutorial::TutorialQueryConditionBase* BD48FE69407B967B, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* F2AF16F3C4A86914)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tutorial::TutorialQueryConditionBase*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_COLLECTQUERYCONDITIONBYTYPE_OFFSET))(BD48FE69407B967B, F2AF16F3C4A86914);
		}

		static ::System::String* CollectAllQueryConditions()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_COLLECTALLQUERYCONDITIONS_OFFSET))();
		}

		static ::System::String* CollectAllTutorials()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_COLLECTALLTUTORIALS_OFFSET))();
		}

		static ::System::Void Update()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_UPDATE_OFFSET))();
		}

		static ::System::Void UpdateQuery()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_UPDATEQUERY_OFFSET))();
		}

		static ::System::String* ExportQueryMarkdown()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_EXPORTQUERYMARKDOWN_OFFSET))();
		}

		static ::System::Void StopProfiling()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_STOPPROFILING_OFFSET))();
		}

		static ::System::Boolean get_IsProfiling()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GET_ISPROFILING_OFFSET))();
		}

		static ::System::String* GetQueryReportText()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GETQUERYREPORTTEXT_OFFSET))();
		}

		static ::System::Void StopQueryProfiling()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_STOPQUERYPROFILING_OFFSET))();
		}

		static ::System::Int32 get_QueryConditionCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GET_QUERYCONDITIONCOUNT_OFFSET))();
		}

		static ::System::Void StartProfiling()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_STARTPROFILING_OFFSET))();
		}

		static ::System::Void StopLiveProfiling()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_STOPLIVEPROFILING_OFFSET))();
		}

		static ::System::Boolean get_IsQueryCollected()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GET_ISQUERYCOLLECTED_OFFSET))();
		}

		static ::System::Boolean get_IsQueryProfiling()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GET_ISQUERYPROFILING_OFFSET))();
		}

		static ::System::Void StartLiveProfiling()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_STARTLIVEPROFILING_OFFSET))();
		}

		static ::System::Void ReadQueryProfilerData()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_READQUERYPROFILERDATA_OFFSET))();
		}

		static ::System::Void ReadProfilerData()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_READPROFILERDATA_OFFSET))();
		}

		static ::System::Void FlattenCondition(::miHoYo::HYG::Tutorial::TutorialQueryConditionBase* BD48FE69407B967B, ::System::Collections::Generic::List_1<::System::Object*>* FE7F9CE31AD4D9BF)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tutorial::TutorialQueryConditionBase*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_FLATTENCONDITION_OFFSET))(BD48FE69407B967B, FE7F9CE31AD4D9BF);
		}

		static ::System::Int32 get_TutorialCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GET_TUTORIALCOUNT_OFFSET))();
		}

		static ::System::String* ExportMarkdown()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_EXPORTMARKDOWN_OFFSET))();
		}

		static ::System::String* ExportLiveMarkdown()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_EXPORTLIVEMARKDOWN_OFFSET))();
		}

		static ::System::Void RefreshLiveMarkers()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_REFRESHLIVEMARKERS_OFFSET))();
		}

		static ::System::String* GetLiveReportText()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GETLIVEREPORTTEXT_OFFSET))();
		}

		static ::System::Boolean get_IsLiveProfiling()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_GET_ISLIVEPROFILING_OFFSET))();
		}
	};
}
