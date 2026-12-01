#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class PropertyInfo; }

#define MOLEMOLE_STATISTICSATTR_AEBOCHPPMNC_OFFSET UNITYSDK_OFFSET(0x1C4E2530)
#define MOLEMOLE_STATISTICSATTR_AJLNAAGJPMB_OFFSET UNITYSDK_OFFSET(0x1C4E1E50)
#define MOLEMOLE_STATISTICSATTR_BALDPOIFEKC_OFFSET UNITYSDK_OFFSET(0x1C4E1E00)
#define MOLEMOLE_STATISTICSATTR_BOMPAJPMEID_1_OFFSET UNITYSDK_OFFSET(0x1C4E37A0)
#define MOLEMOLE_STATISTICSATTR_BOMPAJPMEID_OFFSET UNITYSDK_OFFSET(0x1C4E1AD0)
#define MOLEMOLE_STATISTICSATTR_DAGPDEILHKM_OFFSET UNITYSDK_OFFSET(0x1C4E22A0)
#define MOLEMOLE_STATISTICSATTR_DBDECHFBJML_OFFSET UNITYSDK_OFFSET(0x1C4E1D90)
#define MOLEMOLE_STATISTICSATTR_EAEMMHOBGFE_OFFSET UNITYSDK_OFFSET(0x1C4E26F0)
#define MOLEMOLE_STATISTICSATTR_GCPAFMLDKKK_1_OFFSET UNITYSDK_OFFSET(0x1C4E30C0)
#define MOLEMOLE_STATISTICSATTR_GCPAFMLDKKK_OFFSET UNITYSDK_OFFSET(0x1C4E1550)
#define MOLEMOLE_STATISTICSATTR_GKFMJNDINPH_OFFSET UNITYSDK_OFFSET(0x1C4E2DB0)
#define MOLEMOLE_STATISTICSATTR_HCJJGEGOPBK_OFFSET UNITYSDK_OFFSET(0x1C4E1EA0)
#define MOLEMOLE_STATISTICSATTR_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x1C4E3250)
#define MOLEMOLE_STATISTICSATTR_IKCPINDEHBA_OFFSET UNITYSDK_OFFSET(0x1C4E16E0)
#define MOLEMOLE_STATISTICSATTR_KMEFGJNBADH_1_OFFSET UNITYSDK_OFFSET(0x1C4E2580)
#define MOLEMOLE_STATISTICSATTR_KMEFGJNBADH_OFFSET UNITYSDK_OFFSET(0x1C4E1940)
#define MOLEMOLE_STATISTICSATTR_KOCHNKFCEFE_OFFSET UNITYSDK_OFFSET(0x1C4E3200)
#define MOLEMOLE_STATISTICSATTR_OJICHLANAIA_OFFSET UNITYSDK_OFFSET(0x1C4E2210)
#define MOLEMOLE_STATISTICSATTR_PHDNDOGBHOI_1_OFFSET UNITYSDK_OFFSET(0x1C4E2380)
#define MOLEMOLE_STATISTICSATTR_PHDNDOGBHOI_OFFSET UNITYSDK_OFFSET(0x1C4E1C10)
#define MOLEMOLE_STATISTICSATTR_PNBLAFCLMHH_OFFSET UNITYSDK_OFFSET(0x1C4E3480)
#define MOLEMOLE_STATISTICSATTR__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C4E1430)
#define MOLEMOLE_STATISTICSATTR__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4E1230)

namespace MoleMole
{
	inline static constexpr unsigned int StatisticsAttr_TypeDefinitionIndex = 85422;

	class StatisticsAttr : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>** StaticGet_fieldInfoCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>**)Il2CppClass::FromTypeDefinitionIndex(StatisticsAttr_TypeDefinitionIndex)->GetStaticField(0x4BB70);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::PropertyInfo*>** StaticGet_propertyInfoCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::PropertyInfo*>**)Il2CppClass::FromTypeDefinitionIndex(StatisticsAttr_TypeDefinitionIndex)->GetStaticField(0x4BB78);
		}
		::System::Boolean muted; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* attrName; // 0x18
		::System::Single attrTotalVal; // 0x20
		::System::Byte _padding1[0x4];
		::System::String* showName; // 0x28
		::System::Single valueRate; // 0x30
		::System::Single duration; // 0x34
		::System::Single showRange; // 0x38
		::System::Single statisticRange; // 0x3C
		::System::Boolean statisticPerFrame; // 0x40
		::System::Byte _padding2[0x3];
		::UnityEngine::Color showColor; // 0x44
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::System::Single>>* cachedAttrTotalValPerTime; // 0x58
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::System::Single>>* attrTotalValPerTimeList; // 0x60
		::System::Single spsLessTotalTime; // 0x68
		::System::Byte _padding4[0x4];
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::System::Single>>* spsLessTimePerTimeList; // 0x70
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::System::Single>>* cachedPerTimeData; // 0x78
		::System::Collections::Generic::Queue_1<::System::ValueTuple_2<::System::Single, ::System::Single>>* cachedData; // 0x80
		::System::Single lastTime; // 0x88
		::System::Single totalValDuration; // 0x8C
		::System::Single showTime; // 0x90
		::System::Single totalStatisticRangeVal; // 0x94
		::System::Collections::Generic::Queue_1<::System::Single>* damageQueue; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* scopeValueDic; // 0xA0
		::System::Single maxValueScope; // 0xA8
		::System::Single meanValueScope; // 0xAC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR__CCTOR_OFFSET))();
		}

		::System::Single GCPAFMLDKKK(::System::Single HPILIAKKAAI, ::System::Single GDKLHAKNCNO)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_GCPAFMLDKKK_OFFSET))(this, HPILIAKKAAI, GDKLHAKNCNO);
		}

		::System::Void IKCPINDEHBA(::System::Collections::Generic::List_1<::System::Int32>* KFMKBMMMNNJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_IKCPINDEHBA_OFFSET))(this, KFMKBMMMNNJ);
		}

		::System::Single KMEFGJNBADH(::System::Single HPILIAKKAAI, ::System::Single GDKLHAKNCNO)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_KMEFGJNBADH_OFFSET))(this, HPILIAKKAAI, GDKLHAKNCNO);
		}

		::System::Single BOMPAJPMEID()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_BOMPAJPMEID_OFFSET))(this);
		}

		::System::Single PHDNDOGBHOI(::System::Int32 HNIKBEOLDNM)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_PHDNDOGBHOI_OFFSET))(this, HNIKBEOLDNM);
		}

		::System::Void DBDECHFBJML(::System::Single CCNHNNPKCAB, ::System::Single FIGGEDHBKHM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_DBDECHFBJML_OFFSET))(this, CCNHNNPKCAB, FIGGEDHBKHM);
		}

		::System::Single BALDPOIFEKC()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_BALDPOIFEKC_OFFSET))(this);
		}

		::System::Single AJLNAAGJPMB()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_AJLNAAGJPMB_OFFSET))(this);
		}

		::System::Void HCJJGEGOPBK(::System::Single DLJDCJGOHIA, ::System::Boolean KGOAKGANCAM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_HCJJGEGOPBK_OFFSET))(this, DLJDCJGOHIA, KGOAKGANCAM);
		}

		::System::Single OJICHLANAIA(::System::Int32 FAPKHGLACDF)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_OJICHLANAIA_OFFSET))(this, FAPKHGLACDF);
		}

		::System::Void DAGPDEILHKM(::System::Single DLJDCJGOHIA, ::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_DAGPDEILHKM_OFFSET))(this, DLJDCJGOHIA, JIFKLPMPILA);
		}

		::System::Single PHDNDOGBHOI_1(::System::Single HPILIAKKAAI, ::System::Single GDKLHAKNCNO, ::System::Int32 HNIKBEOLDNM)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_PHDNDOGBHOI_1_OFFSET))(this, HPILIAKKAAI, GDKLHAKNCNO, HNIKBEOLDNM);
		}

		::System::Single AEBOCHPPMNC()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_AEBOCHPPMNC_OFFSET))(this);
		}

		::System::Single KMEFGJNBADH_1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_KMEFGJNBADH_1_OFFSET))(this);
		}

		::System::Void EAEMMHOBGFE(::System::Object* PGHHBOHMJEM, ::System::Single DLJDCJGOHIA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_EAEMMHOBGFE_OFFSET))(this, PGHHBOHMJEM, DLJDCJGOHIA);
		}

		::System::Void GKFMJNDINPH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_GKFMJNDINPH_OFFSET))(this);
		}

		::System::Void IAMCNAPKOPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_IAMCNAPKOPA_OFFSET))(this);
		}

		::System::Void PNBLAFCLMHH(::System::Single HPILIAKKAAI, ::System::Single GDKLHAKNCNO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_PNBLAFCLMHH_OFFSET))(this, HPILIAKKAAI, GDKLHAKNCNO);
		}

		::System::Single GCPAFMLDKKK_1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_GCPAFMLDKKK_1_OFFSET))(this);
		}

		::System::Single BOMPAJPMEID_1(::System::Single HPILIAKKAAI, ::System::Single GDKLHAKNCNO)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_BOMPAJPMEID_1_OFFSET))(this, HPILIAKKAAI, GDKLHAKNCNO);
		}

		::System::Single KOCHNKFCEFE()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATISTICSATTR_KOCHNKFCEFE_OFFSET))(this);
		}
	};
}
