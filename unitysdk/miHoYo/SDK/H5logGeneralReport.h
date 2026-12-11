#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/H5logGeneralReport_LogLevel.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_H5LOGGENERALREPORT_LOGREPORTASYNC_OFFSET UNITYSDK_OFFSET(0x840BDD0)
#define MIHOYO_SDK_H5LOGGENERALREPORT_LOGREPORT_OFFSET UNITYSDK_OFFSET(0x840C0E0)
#define MIHOYO_SDK_H5LOGGENERALREPORT_REPORTINNER_OFFSET UNITYSDK_OFFSET(0x8415540)
#define MIHOYO_SDK_H5LOGGENERALREPORT__CCTOR_OFFSET UNITYSDK_OFFSET(0x8415500)
#define MIHOYO_SDK_H5LOGGENERALREPORT__CTOR_OFFSET UNITYSDK_OFFSET(0x8415520)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int H5logGeneralReport_TypeDefinitionIndex = 46308;

	class H5logGeneralReport : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::H5logGeneralReport** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::H5logGeneralReport**)Il2CppClass::FromTypeDefinitionIndex(H5logGeneralReport_TypeDefinitionIndex)->GetStaticField(0x45D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_H5LOGGENERALREPORT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_H5LOGGENERALREPORT__CTOR_OFFSET))(this);
		}

		::System::Void LogReportAsync(::System::String* AE7193F34748BCC2, ::System::String* E4F2DCCA5EBA2BCF, ::System::String* B6CDE52C1F27A6A8, ::MiHoYo::SDK::H5logGeneralReport_LogLevel E0F57E2804CF0521)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::H5logGeneralReport_LogLevel))((::PBYTE)hIl2Cpp + MIHOYO_SDK_H5LOGGENERALREPORT_LOGREPORTASYNC_OFFSET))(this, AE7193F34748BCC2, E4F2DCCA5EBA2BCF, B6CDE52C1F27A6A8, E0F57E2804CF0521);
		}

		::System::Void LogReport(::System::String* AE7193F34748BCC2, ::System::String* E4F2DCCA5EBA2BCF, ::System::String* B6CDE52C1F27A6A8, ::MiHoYo::SDK::H5logGeneralReport_LogLevel E0F57E2804CF0521)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::H5logGeneralReport_LogLevel))((::PBYTE)hIl2Cpp + MIHOYO_SDK_H5LOGGENERALREPORT_LOGREPORT_OFFSET))(this, AE7193F34748BCC2, E4F2DCCA5EBA2BCF, B6CDE52C1F27A6A8, E0F57E2804CF0521);
		}

		::System::Void ReportInner(::System::String* B5ED5E644427B653, ::System::String* F07B6055D5A1CF3E, ::MiHoYo::SDK::H5logGeneralReport_LogLevel E0F57E2804CF0521, ::System::Int32 A315CCB7B9A70099, ::System::String* B6CDE52C1F27A6A8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::MiHoYo::SDK::H5logGeneralReport_LogLevel, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_H5LOGGENERALREPORT_REPORTINNER_OFFSET))(this, B5ED5E644427B653, F07B6055D5A1CF3E, E0F57E2804CF0521, A315CCB7B9A70099, B6CDE52C1F27A6A8);
		}
	};
}
