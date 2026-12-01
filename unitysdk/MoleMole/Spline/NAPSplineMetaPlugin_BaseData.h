#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Spline/NAPSplineMetaPluginBase.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_DCCHJCJHFDP_OFFSET UNITYSDK_OFFSET(0x1C477680)
#define MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1C477060)
#define MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1C4770A0)
#define MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_GET_SPLINENAME_OFFSET UNITYSDK_OFFSET(0x1C4770E0)
#define MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_GET_TAGLIST_OFFSET UNITYSDK_OFFSET(0x1C4770F0)
#define MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_RECORDDATA_1_OFFSET UNITYSDK_OFFSET(0x1C4771F0)
#define MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_RECORDDATA_2_OFFSET UNITYSDK_OFFSET(0x1C4772B0)
#define MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_RECORDDATA_OFFSET UNITYSDK_OFFSET(0x1C477100)
#define MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_REMOVEDATA_1_OFFSET UNITYSDK_OFFSET(0x1C4773A0)
#define MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_REMOVEDATA_2_OFFSET UNITYSDK_OFFSET(0x1C477500)
#define MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_REMOVEDATA_OFFSET UNITYSDK_OFFSET(0x1C477300)
#define MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C477550)

namespace MoleMole::Spline
{
	inline static constexpr unsigned int NAPSplineMetaPlugin_BaseData_TypeDefinitionIndex = 88508;

	class NAPSplineMetaPlugin_BaseData : public ::MoleMole::Spline::NAPSplineMetaPluginBase
	{
	public:
		::System::String* _AAJHLFNPPEH_k__BackingField; // 0x38
		::System::Collections::Generic::List_1<::System::String*>* CKBIGNLHIAN; // 0x40
		::System::Collections::Generic::List_1<::System::String*>* KOELEGBOKBC; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA__CTOR_OFFSET))(this);
		}

		static ::System::String* get_NAME()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_GET_NAME_OFFSET))();
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_GET_NAME_OFFSET))(this);
		}

		::System::String* get_SplineName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_GET_SPLINENAME_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::String*>* get_TagList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_GET_TAGLIST_OFFSET))(this);
		}

		::System::Void RecordData(::System::String* BLIJFCODHKN, ::System::String* GDNBCIDDGGF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_RECORDDATA_OFFSET))(this, BLIJFCODHKN, GDNBCIDDGGF);
		}

		::System::Void RecordData_1(::System::Collections::Generic::List_1<::System::String*>* JMELCDPJKBB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_RECORDDATA_1_OFFSET))(this, JMELCDPJKBB);
		}

		::System::Void RecordData_2(::Foundation::ViewObject::ViewObjectHandle IBDBFADMNFJ)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_RECORDDATA_2_OFFSET))(this, IBDBFADMNFJ);
		}

		::System::Void RemoveData(::System::String* GDNBCIDDGGF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_REMOVEDATA_OFFSET))(this, GDNBCIDDGGF);
		}

		::System::Void RemoveData_1(::System::Collections::Generic::List_1<::System::String*>* JMELCDPJKBB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_REMOVEDATA_1_OFFSET))(this, JMELCDPJKBB);
		}

		::System::Void RemoveData_2(::Foundation::ViewObject::ViewObjectHandle IBDBFADMNFJ)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_REMOVEDATA_2_OFFSET))(this, IBDBFADMNFJ);
		}

		::System::Void DCCHJCJHFDP(::System::String* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETAPLUGIN_BASEDATA_DCCHJCJHFDP_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
