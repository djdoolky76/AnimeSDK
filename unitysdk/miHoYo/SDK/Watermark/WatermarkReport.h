#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_WATERMARK_WATERMARKREPORT_ERROR_OFFSET UNITYSDK_OFFSET(0x1404D940)
#define MIHOYO_SDK_WATERMARK_WATERMARKREPORT_INFO_OFFSET UNITYSDK_OFFSET(0x1404DA00)
#define MIHOYO_SDK_WATERMARK_WATERMARKREPORT__CTOR_OFFSET UNITYSDK_OFFSET(0x1404D9F0)

namespace MiHoYo::SDK::Watermark
{
	inline static constexpr unsigned int WatermarkReport_TypeDefinitionIndex = 45090;

	class WatermarkReport : public ::System::Object
	{
	public:
		// static const ::System::String* EVENT_NAME; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WATERMARK_WATERMARKREPORT__CTOR_OFFSET))(this);
		}

		static ::System::Void Error(::System::String* E4F2DCCA5EBA2BCF, ::System::Int32 A315CCB7B9A70099)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WATERMARK_WATERMARKREPORT_ERROR_OFFSET))(E4F2DCCA5EBA2BCF, A315CCB7B9A70099);
		}

		static ::System::Void Info(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WATERMARK_WATERMARKREPORT_INFO_OFFSET))(E4F2DCCA5EBA2BCF);
		}
	};
}
