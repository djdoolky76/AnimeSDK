#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MiHoYo/SDK/APMC_LOGBACK_LogInfo.h"
#include "unitysdk/MiHoYo/SDK/APMC_LOGBACK_LogNativeProactiveUploadConfig.h"
#include "unitysdk/MiHoYo/SDK/APMC_LOGBACK_LogNativeRetrieveConfig.h"

namespace MiHoYo::SDK { class APMC_LOGBACK_LogProactiveUploadConfig; }
namespace MiHoYo::SDK { class APMC_LOGBACK_LogRetrieveConfig; }
namespace System { class String; }

#define MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_LOGPLUGINSETUPLOADSEPERATECONFIG_OFFSET UNITYSDK_OFFSET(0x84A9EE0)
#define MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_DISABLECALLBACK_OFFSET UNITYSDK_OFFSET(0x84A9E70)
#define MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_FLUSH_OFFSET UNITYSDK_OFFSET(0x84AA4B0)
#define MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_UPLOAD_OFFSET UNITYSDK_OFFSET(0x84AA6C0)
#define MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_WRITE_OFFSET UNITYSDK_OFFSET(0x84AA0F0)
#define MIHOYO_SDK_APMC_LOGBACK_CONFIG_OFFSET UNITYSDK_OFFSET(0x84A99C0)
#define MIHOYO_SDK_APMC_LOGBACK_FLUSH_OFFSET UNITYSDK_OFFSET(0x84AA340)
#define MIHOYO_SDK_APMC_LOGBACK_UPLOAD_OFFSET UNITYSDK_OFFSET(0x84AA520)
#define MIHOYO_SDK_APMC_LOGBACK_WRITE_OFFSET UNITYSDK_OFFSET(0x84A9F60)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int APMC_LOGBACK_TypeDefinitionIndex = 46647;

	class APMC_LOGBACK : public ::System::Object
	{
	public:
		// static const ::System::String* PUBLIC_TOKEN; // 0x0
		// static const ::System::String* LOG_LEVEL; // 0x0
		// static const ::System::String* SINGLE_FILE_MAX_SIZE; // 0x0
		// static const ::System::String* EXPIRED_DAYS; // 0x0
		// static const ::System::String* MAX_CACHE_SIZE; // 0x0
		// static const ::System::String* ENABLE_RETRIEVE; // 0x0

		static ::System::Void Config(::MiHoYo::SDK::APMC_LOGBACK_LogProactiveUploadConfig* B092B5358EA50A39, ::MiHoYo::SDK::APMC_LOGBACK_LogRetrieveConfig* FBC8F3AE30E80E41)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::APMC_LOGBACK_LogProactiveUploadConfig*, ::MiHoYo::SDK::APMC_LOGBACK_LogRetrieveConfig*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_CONFIG_OFFSET))(B092B5358EA50A39, FBC8F3AE30E80E41);
		}

		static ::System::Int32 Write(::System::Int32 B87F71C1D8C0A03E, ::System::String* F2D94A21D566475D, ::System::String* E0248F124AA67F73, ::System::String* AF861BD530DB4C30, ::System::String* E4C94691F5DEF2FB, ::System::String* A861ADC1326BDE24, ::System::Int32 FE365B8C6E97B6BF)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_WRITE_OFFSET))(B87F71C1D8C0A03E, F2D94A21D566475D, E0248F124AA67F73, AF861BD530DB4C30, E4C94691F5DEF2FB, A861ADC1326BDE24, FE365B8C6E97B6BF);
		}

		static ::System::Void Flush()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_FLUSH_OFFSET))();
		}

		static ::System::Void Upload(::System::String* B49FE235B29C98C6)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_UPLOAD_OFFSET))(B49FE235B29C98C6);
		}

		static ::System::Void Astrolabe_LogPluginSetUploadSeperateConfig(::MiHoYo::SDK::APMC_LOGBACK_LogNativeProactiveUploadConfig& A7080B07935EEDB8, ::MiHoYo::SDK::APMC_LOGBACK_LogNativeRetrieveConfig& FBC8F3AE30E80E41)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::APMC_LOGBACK_LogNativeProactiveUploadConfig&, ::MiHoYo::SDK::APMC_LOGBACK_LogNativeRetrieveConfig&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_LOGPLUGINSETUPLOADSEPERATECONFIG_OFFSET))(A7080B07935EEDB8, FBC8F3AE30E80E41);
		}

		static ::System::Int32 Astrolabe_Native_Write(::MiHoYo::SDK::APMC_LOGBACK_LogInfo& B3024CD6CFE45067)
		{
			return ((::System::Int32(*)(::MiHoYo::SDK::APMC_LOGBACK_LogInfo&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_WRITE_OFFSET))(B3024CD6CFE45067);
		}

		static ::System::Void Astrolabe_Native_Flush()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_FLUSH_OFFSET))();
		}

		static ::System::Void Astrolabe_Native_DisableCallback()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_DISABLECALLBACK_OFFSET))();
		}

		static ::System::Void Astrolabe_Native_Upload(::System::String* B49FE235B29C98C6)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_UPLOAD_OFFSET))(B49FE235B29C98C6);
		}
	};
}
