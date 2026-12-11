#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XsdDuration_DurationType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class Exception; }
namespace System { class String; }

#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_DAYS_OFFSET UNITYSDK_OFFSET(0x1489C450)
#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_HOURS_OFFSET UNITYSDK_OFFSET(0x1489D520)
#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_ISNEGATIVE_OFFSET UNITYSDK_OFFSET(0x1489CBF0)
#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_MINUTES_OFFSET UNITYSDK_OFFSET(0x1489D110)
#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_MONTHS_OFFSET UNITYSDK_OFFSET(0x1489CE80)
#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_NANOSECONDS_OFFSET UNITYSDK_OFFSET(0x1489CBE0)
#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_SECONDS_OFFSET UNITYSDK_OFFSET(0x1489D0D0)
#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_YEARS_OFFSET UNITYSDK_OFFSET(0x1489B560)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x1489D500)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1489D120)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TOTIMESPAN_1_OFFSET UNITYSDK_OFFSET(0x1489D530)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TOTIMESPAN_OFFSET UNITYSDK_OFFSET(0x1489D0E0)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TRYPARSEDIGITS_OFFSET UNITYSDK_OFFSET(0x1489C310)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TRYPARSE_1_OFFSET UNITYSDK_OFFSET(0x1489D4F0)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x1489B570)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TRYTOTIMESPAN_1_OFFSET UNITYSDK_OFFSET(0x1489D510)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TRYTOTIMESPAN_OFFSET UNITYSDK_OFFSET(0x1489C460)
#define SYSTEM_XML_SCHEMA_XSDDURATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1489CC00)
#define SYSTEM_XML_SCHEMA_XSDDURATION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1489CCE0)
#define SYSTEM_XML_SCHEMA_XSDDURATION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x1489CE90)
#define SYSTEM_XML_SCHEMA_XSDDURATION__CTOR_4_OFFSET UNITYSDK_OFFSET(0x1489B4F0)
#define SYSTEM_XML_SCHEMA_XSDDURATION__CTOR_OFFSET UNITYSDK_OFFSET(0x1489B480)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XsdDuration_TypeDefinitionIndex = 50863;

	struct alignas(4) XsdDuration
	{
		::System::Int32 years; // 0x10
		::System::Int32 months; // 0x14
		::System::Int32 days; // 0x18
		::System::Int32 hours; // 0x1C
		::System::Int32 minutes; // 0x20
		::System::Int32 seconds; // 0x24
		::System::UInt32 nanoseconds; // 0x28

		::System::Void _ctor(::System::String* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION__CTOR_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void _ctor_1(::System::TimeSpan EA0374298A0E69E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION__CTOR_1_OFFSET))(this, EA0374298A0E69E2);
		}

		::System::Void _ctor_2(::System::TimeSpan EA0374298A0E69E2, ::System::Xml::Schema::XsdDuration_DurationType AFCA05DD3C09C8B2)
		{
			return ((::System::Void(*)(::PVOID, ::System::TimeSpan, ::System::Xml::Schema::XsdDuration_DurationType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION__CTOR_2_OFFSET))(this, EA0374298A0E69E2, AFCA05DD3C09C8B2);
		}

		::System::Void _ctor_3(::System::Boolean A78BD744B685DD5D, ::System::Int32 AB0553DC3ADC2A11, ::System::Int32 E427BFFE2C322065, ::System::Int32 F4F77F863A39DE09, ::System::Int32 B9AFF97B4ADA3C8D, ::System::Int32 F751FDA979205C52, ::System::Int32 B0907B37FF016B21, ::System::Int32 A32BAD9D367CF2CE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION__CTOR_3_OFFSET))(this, A78BD744B685DD5D, AB0553DC3ADC2A11, E427BFFE2C322065, F4F77F863A39DE09, B9AFF97B4ADA3C8D, F751FDA979205C52, B0907B37FF016B21, A32BAD9D367CF2CE);
		}

		::System::Void _ctor_4(::System::String* F26414C46C419C55, ::System::Xml::Schema::XsdDuration_DurationType AFCA05DD3C09C8B2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::Schema::XsdDuration_DurationType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION__CTOR_4_OFFSET))(this, F26414C46C419C55, AFCA05DD3C09C8B2);
		}

		::System::Int32 get_Years()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_GET_YEARS_OFFSET))(this);
		}

		/*
		static ::System::Exception* TryParse(::System::String* F26414C46C419C55, ::System::Xml::Schema::XsdDuration_DurationType AFCA05DD3C09C8B2, ::System::Xml::Schema::XsdDuration& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Xml::Schema::XsdDuration_DurationType, ::System::Xml::Schema::XsdDuration&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_TRYPARSE_OFFSET))(F26414C46C419C55, AFCA05DD3C09C8B2, EA4F97DD668BF1E6);
		}
		*/

		::System::Int32 get_Days()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_GET_DAYS_OFFSET))(this);
		}

		::System::Exception* TryToTimeSpan(::System::Xml::Schema::XsdDuration_DurationType AFCA05DD3C09C8B2, ::System::TimeSpan& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Xml::Schema::XsdDuration_DurationType, ::System::TimeSpan&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_TRYTOTIMESPAN_OFFSET))(this, AFCA05DD3C09C8B2, EA4F97DD668BF1E6);
		}

		::System::Int32 get_Months()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_GET_MONTHS_OFFSET))(this);
		}

		static ::System::String* TryParseDigits(::System::String* F26414C46C419C55, ::System::Int32& A9B543FB0CE9D405, ::System::Boolean B62543CE5812171F, ::System::Int32& EA4F97DD668BF1E6, ::System::Int32& AAF927A3399CE1DE)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32&, ::System::Boolean, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_TRYPARSEDIGITS_OFFSET))(F26414C46C419C55, A9B543FB0CE9D405, B62543CE5812171F, EA4F97DD668BF1E6, AAF927A3399CE1DE);
		}

		::System::Int32 get_Seconds()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_GET_SECONDS_OFFSET))(this);
		}

		::System::TimeSpan ToTimeSpan(::System::Xml::Schema::XsdDuration_DurationType AFCA05DD3C09C8B2)
		{
			return ((::System::TimeSpan(*)(::PVOID, ::System::Xml::Schema::XsdDuration_DurationType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_TOTIMESPAN_OFFSET))(this, AFCA05DD3C09C8B2);
		}

		::System::Int32 get_Nanoseconds()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_GET_NANOSECONDS_OFFSET))(this);
		}

		::System::Int32 get_Minutes()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_GET_MINUTES_OFFSET))(this);
		}

		::System::Boolean get_IsNegative()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_GET_ISNEGATIVE_OFFSET))(this);
		}

		::System::String* ToString(::System::Xml::Schema::XsdDuration_DurationType AFCA05DD3C09C8B2)
		{
			return ((::System::String*(*)(::PVOID, ::System::Xml::Schema::XsdDuration_DurationType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_TOSTRING_OFFSET))(this, AFCA05DD3C09C8B2);
		}

		/*
		static ::System::Exception* TryParse_1(::System::String* F26414C46C419C55, ::System::Xml::Schema::XsdDuration& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Xml::Schema::XsdDuration&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_TRYPARSE_1_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}
		*/

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_TOSTRING_1_OFFSET))(this);
		}

		::System::Exception* TryToTimeSpan_1(::System::TimeSpan& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::TimeSpan&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_TRYTOTIMESPAN_1_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Int32 get_Hours()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_GET_HOURS_OFFSET))(this);
		}

		::System::TimeSpan ToTimeSpan_1()
		{
			return ((::System::TimeSpan(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDDURATION_TOTIMESPAN_1_OFFSET))(this);
		}
	};
}
