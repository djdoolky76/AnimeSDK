#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFMARKERRUNTIME_EXECUTE_OFFSET UNITYSDK_OFFSET(0x8C97150)
#define MIHOYO_HYG_PERFMARKERRUNTIME_GETRESETVERSION_OFFSET UNITYSDK_OFFSET(0x8C970B0)
#define MIHOYO_HYG_PERFMARKERRUNTIME_RESET_OFFSET UNITYSDK_OFFSET(0x8C97440)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PerfMarkerRuntime_TypeDefinitionIndex = 20874;

	class PerfMarkerRuntime : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__resetVersion()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerfMarkerRuntime_TypeDefinitionIndex)->GetStaticField(0x63A8, 1);
		}

		static ::System::Int32 GetResetVersion()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFMARKERRUNTIME_GETRESETVERSION_OFFSET))();
		}

		static ::System::String* Execute(::System::String* BA7C6ED53DB25D8F)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFMARKERRUNTIME_EXECUTE_OFFSET))(BA7C6ED53DB25D8F);
		}

		static ::System::Void Reset()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFMARKERRUNTIME_RESET_OFFSET))();
		}
	};
}
