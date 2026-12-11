#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/ReporterUtil/ReporterDataItem_ItemField.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"

namespace MiHoYo::SDK::ReporterUtil { class FulledHandler; }
namespace MiHoYo::SDK::ReporterUtil { class ReporterDataItem; }
namespace MiHoYo::SDK::ReporterUtil { template <typename T> class AnalyzerResult_1; }
namespace MiHoYo::SDK::ReporterUtil { template <typename T> class Analyzer_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ADDITEM_OFFSET UNITYSDK_OFFSET(0x843E760)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ADD_FULLED_OFFSET UNITYSDK_OFFSET(0x843EAF0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ANALYZE_OFFSET UNITYSDK_OFFSET(0x843E870)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_BEGIN_OFFSET UNITYSDK_OFFSET(0x843F1D0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_CALCULATEAVERAGEVALUE_OFFSET UNITYSDK_OFFSET(0x843E9D0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_CLEARDATAS_OFFSET UNITYSDK_OFFSET(0x843E8B0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_END_OFFSET UNITYSDK_OFFSET(0x843EE50)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_ANALYZER_OFFSET UNITYSDK_OFFSET(0x843E750)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_ASCENDINGANALYZE_OFFSET UNITYSDK_OFFSET(0x843EB60)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x843EAD0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_CURRENTITEM_OFFSET UNITYSDK_OFFSET(0x843EEB0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_ITEMDURATIONS_OFFSET UNITYSDK_OFFSET(0x843F030)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_TOTALMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x843EB70)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ITEM_OFFSET UNITYSDK_OFFSET(0x843EA50)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_REMOVE_FULLED_OFFSET UNITYSDK_OFFSET(0x843EFC0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_RESETDATA_OFFSET UNITYSDK_OFFSET(0x843ED10)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_SORTITEMS_OFFSET UNITYSDK_OFFSET(0x843EC50)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x843ED00)

namespace MiHoYo::SDK::ReporterUtil
{
	inline static constexpr unsigned int ReporterDataSequence_TypeDefinitionIndex = 46390;

	class ReporterDataSequence : public ::System::Object
	{
	public:
		// static const ::System::Int32 DefaultMaxItemsCount = 0x7530; // 0x0
		::System::Collections::Generic::List_1<::MiHoYo::SDK::ReporterUtil::ReporterDataItem*>* items; // 0x10
		::MiHoYo::SDK::ReporterUtil::FulledHandler* onFulled; // 0x18
		::MiHoYo::SDK::ReporterUtil::Analyzer_1<::System::Int64>* analyzer; // 0x20
		::System::Boolean ascendingAnalyze; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 maxItemsCount; // 0x2C

		::System::Void _ctor(::System::Boolean B824E21E6B92473A, ::System::Int32 F2B2B9940910252A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE__CTOR_OFFSET))(this, B824E21E6B92473A, F2B2B9940910252A);
		}

		::MiHoYo::SDK::ReporterUtil::Analyzer_1<::System::Int64>* get_Analyzer()
		{
			return ((::MiHoYo::SDK::ReporterUtil::Analyzer_1<::System::Int64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_ANALYZER_OFFSET))(this);
		}

		::System::Void AddItem(::MiHoYo::SDK::ReporterUtil::ReporterDataItem* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ADDITEM_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		static ::System::Int32 CalculateAverageValue(::Il2CppArray<::MiHoYo::SDK::ReporterUtil::ReporterDataItem*>* A4EC6BB9DFA89506, ::System::Int32 F4191CE07968336A, ::System::Int32 F057CEE851D2D769)
		{
			return ((::System::Int32(*)(::Il2CppArray<::MiHoYo::SDK::ReporterUtil::ReporterDataItem*>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_CALCULATEAVERAGEVALUE_OFFSET))(A4EC6BB9DFA89506, F4191CE07968336A, F057CEE851D2D769);
		}

		::MiHoYo::SDK::ReporterUtil::ReporterDataItem* Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::MiHoYo::SDK::ReporterUtil::ReporterDataItem*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_COUNT_OFFSET))(this);
		}

		::System::Void add_Fulled(::MiHoYo::SDK::ReporterUtil::FulledHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::ReporterUtil::FulledHandler*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ADD_FULLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_AscendingAnalyze()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_ASCENDINGANALYZE_OFFSET))(this);
		}

		::System::Int64 get_TotalMilliseconds()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_TOTALMILLISECONDS_OFFSET))(this);
		}

		::System::Void SortItems(::System::Boolean F957892923082DFA, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem_ItemField ECE04363B682AA7F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem_ItemField))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_SORTITEMS_OFFSET))(this, F957892923082DFA, ECE04363B682AA7F);
		}

		::MiHoYo::SDK::ReporterUtil::ReporterDataItem* End(::System::Nullable_1<::System::DateTime> EB318F44D36F321F)
		{
			return ((::MiHoYo::SDK::ReporterUtil::ReporterDataItem*(*)(::PVOID, ::System::Nullable_1<::System::DateTime>))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_END_OFFSET))(this, EB318F44D36F321F);
		}

		::System::Void ResetData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_RESETDATA_OFFSET))(this);
		}

		::System::Void remove_Fulled(::MiHoYo::SDK::ReporterUtil::FulledHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::ReporterUtil::FulledHandler*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_REMOVE_FULLED_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::Int64>* get_ItemDurations()
		{
			return ((::Il2CppArray<::System::Int64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_ITEMDURATIONS_OFFSET))(this);
		}

		::MiHoYo::SDK::ReporterUtil::AnalyzerResult_1<::System::Int64>* Analyze(::System::Boolean BF7B897AB0737BB6)
		{
			return ((::MiHoYo::SDK::ReporterUtil::AnalyzerResult_1<::System::Int64>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ANALYZE_OFFSET))(this, BF7B897AB0737BB6);
		}

		::System::Void ClearDatas(::System::Boolean AF5DB4EB3F3BEC8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_CLEARDATAS_OFFSET))(this, AF5DB4EB3F3BEC8D);
		}

		::MiHoYo::SDK::ReporterUtil::ReporterDataItem* Begin(::System::Boolean B9E0A8A5905E7CDC, ::System::Boolean F85C25D1BD88D3FC, ::System::Nullable_1<::System::DateTime> EB318F44D36F321F)
		{
			return ((::MiHoYo::SDK::ReporterUtil::ReporterDataItem*(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Nullable_1<::System::DateTime>))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_BEGIN_OFFSET))(this, B9E0A8A5905E7CDC, F85C25D1BD88D3FC, EB318F44D36F321F);
		}

		::MiHoYo::SDK::ReporterUtil::ReporterDataItem* get_CurrentItem()
		{
			return ((::MiHoYo::SDK::ReporterUtil::ReporterDataItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_CURRENTITEM_OFFSET))(this);
		}
	};
}
