#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_IL2CPPUTIL_DUMPMETADATADETAILSREPORTS_OFFSET UNITYSDK_OFFSET(0xC783C00)
#define MIHOYO_HYG_IL2CPPUTIL_DUMPMETADATAUSAGEREPORT_OFFSET UNITYSDK_OFFSET(0xC784360)
#define MIHOYO_HYG_IL2CPPUTIL_DUMPTEXTREPORT_OFFSET UNITYSDK_OFFSET(0xC7839B0)
#define MIHOYO_HYG_IL2CPPUTIL_GETDUMPDIRECTORY_OFFSET UNITYSDK_OFFSET(0xC784080)
#define MIHOYO_HYG_IL2CPPUTIL_GETMETADATADETAILSCLASSREPORT_OFFSET UNITYSDK_OFFSET(0xC784220)
#define MIHOYO_HYG_IL2CPPUTIL_GETMETADATADETAILSGENERICMETHODREPORT_OFFSET UNITYSDK_OFFSET(0xC7842C0)
#define MIHOYO_HYG_IL2CPPUTIL_GETMETADATADETAILSMEMORYREPORT_OFFSET UNITYSDK_OFFSET(0xC784180)
#define MIHOYO_HYG_IL2CPPUTIL_GETMETADATAUSAGEREPORT_OFFSET UNITYSDK_OFFSET(0xC784640)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int Il2CppUtil_TypeDefinitionIndex = 14157;

	class Il2CppUtil : public ::System::Object
	{
	public:
		static ::System::Void DumpTextReport(::System::String* BCE7ABB9696C7107, ::System::String* F13DBDEDEC1CD97D, ::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_IL2CPPUTIL_DUMPTEXTREPORT_OFFSET))(BCE7ABB9696C7107, F13DBDEDEC1CD97D, EE7BAD7D08F5004D);
		}

		static ::System::String* DumpMetadataDetailsReports()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_IL2CPPUTIL_DUMPMETADATADETAILSREPORTS_OFFSET))();
		}

		static ::System::Void DumpMetadataUsageReport()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_IL2CPPUTIL_DUMPMETADATAUSAGEREPORT_OFFSET))();
		}

		static ::System::String* GetMetadataDetailsMemoryReport()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_IL2CPPUTIL_GETMETADATADETAILSMEMORYREPORT_OFFSET))();
		}

		static ::System::String* GetMetadataDetailsClassReport()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_IL2CPPUTIL_GETMETADATADETAILSCLASSREPORT_OFFSET))();
		}

		static ::System::String* GetMetadataDetailsGenericMethodReport()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_IL2CPPUTIL_GETMETADATADETAILSGENERICMETHODREPORT_OFFSET))();
		}

		static ::System::String* GetDumpDirectory()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_IL2CPPUTIL_GETDUMPDIRECTORY_OFFSET))();
		}

		static ::System::String* GetMetadataUsageReport()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_IL2CPPUTIL_GETMETADATAUSAGEREPORT_OFFSET))();
		}
	};
}
