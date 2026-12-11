#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::Watermark { class WatermarkRequest; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_WATERMARK_WATERMARKAPICLIENT_DOWNLOADWATERMARKIMAGE_OFFSET UNITYSDK_OFFSET(0x13FCD2C0)
#define MIHOYO_SDK_WATERMARK_WATERMARKAPICLIENT_REQUESTWATERMARKINFO_OFFSET UNITYSDK_OFFSET(0x13FCD220)
#define MIHOYO_SDK_WATERMARK_WATERMARKAPICLIENT__CTOR_OFFSET UNITYSDK_OFFSET(0x13FCD2B0)

namespace MiHoYo::SDK::Watermark
{
	inline static constexpr unsigned int WatermarkApiClient_TypeDefinitionIndex = 44793;

	class WatermarkApiClient : public ::System::Object
	{
	public:
		// static const ::System::Single REQUEST_TIMEOUT_SECONDS; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WATERMARK_WATERMARKAPICLIENT__CTOR_OFFSET))(this);
		}

		static ::System::Collections::IEnumerator* RequestWatermarkInfo(::MiHoYo::SDK::Watermark::WatermarkRequest* EE70212EDBFEFA58, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Action_1<::System::String*>* B6CE72E64A91DA64, ::System::Action* B374C908D10A858A, ::System::Single EEC77F02FD6C3D87)
		{
			return ((::System::Collections::IEnumerator*(*)(::MiHoYo::SDK::Watermark::WatermarkRequest*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WATERMARK_WATERMARKAPICLIENT_REQUESTWATERMARKINFO_OFFSET))(EE70212EDBFEFA58, F08A4B5855D50CFE, B6CE72E64A91DA64, B374C908D10A858A, EEC77F02FD6C3D87);
		}

		static ::System::Collections::IEnumerator* DownloadWatermarkImage(::System::String* F5A00129B31EBC0C, ::System::Action_3<::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Single EEC77F02FD6C3D87)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::String*, ::System::Action_3<::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*>*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WATERMARK_WATERMARKAPICLIENT_DOWNLOADWATERMARKIMAGE_OFFSET))(F5A00129B31EBC0C, E866908558A314AE, B374C908D10A858A, EEC77F02FD6C3D87);
		}
	};
}
