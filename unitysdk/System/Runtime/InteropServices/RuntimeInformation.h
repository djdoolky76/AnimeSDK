#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/Architecture.h"
#include "unitysdk/System/Runtime/InteropServices/OSPlatform.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_RUNTIME_INTEROPSERVICES_RUNTIMEINFORMATION_GETOSNAME_OFFSET UNITYSDK_OFFSET(0x143282E0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_RUNTIMEINFORMATION_GETRUNTIMEARCHITECTURE_OFFSET UNITYSDK_OFFSET(0x143282D0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_RUNTIMEINFORMATION_GET_FRAMEWORKDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x14328360)
#define SYSTEM_RUNTIME_INTEROPSERVICES_RUNTIMEINFORMATION_GET_OSARCHITECTURE_OFFSET UNITYSDK_OFFSET(0x14329060)
#define SYSTEM_RUNTIME_INTEROPSERVICES_RUNTIMEINFORMATION_GET_OSDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x143282F0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_RUNTIMEINFORMATION_ISOSPLATFORM_OFFSET UNITYSDK_OFFSET(0x14328F50)
#define SYSTEM_RUNTIME_INTEROPSERVICES_RUNTIMEINFORMATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x143283C0)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int RuntimeInformation_TypeDefinitionIndex = 43019;

	class RuntimeInformation : public ::System::Object
	{
	public:
		static ::System::Runtime::InteropServices::OSPlatform* StaticGet__osPlatform()
		{
			return (::System::Runtime::InteropServices::OSPlatform*)Il2CppClass::FromTypeDefinitionIndex(RuntimeInformation_TypeDefinitionIndex)->GetStaticField(0x2E68, 2);
		}
		static ::System::Runtime::InteropServices::Architecture* StaticGet__osArchitecture()
		{
			return (::System::Runtime::InteropServices::Architecture*)Il2CppClass::FromTypeDefinitionIndex(RuntimeInformation_TypeDefinitionIndex)->GetStaticField(0x270, 1);
		}
		static ::System::Runtime::InteropServices::Architecture* StaticGet__processArchitecture()
		{
			return (::System::Runtime::InteropServices::Architecture*)Il2CppClass::FromTypeDefinitionIndex(RuntimeInformation_TypeDefinitionIndex)->GetStaticField(0x274, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_RUNTIMEINFORMATION__CCTOR_OFFSET))();
		}

		static ::System::String* GetRuntimeArchitecture()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_RUNTIMEINFORMATION_GETRUNTIMEARCHITECTURE_OFFSET))();
		}

		static ::System::String* GetOSName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_RUNTIMEINFORMATION_GETOSNAME_OFFSET))();
		}

		static ::System::String* get_OSDescription()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_RUNTIMEINFORMATION_GET_OSDESCRIPTION_OFFSET))();
		}

		static ::System::String* get_FrameworkDescription()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_RUNTIMEINFORMATION_GET_FRAMEWORKDESCRIPTION_OFFSET))();
		}

		static ::System::Boolean IsOSPlatform(::System::Runtime::InteropServices::OSPlatform B4D2061277D65149)
		{
			return ((::System::Boolean(*)(::System::Runtime::InteropServices::OSPlatform))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_RUNTIMEINFORMATION_ISOSPLATFORM_OFFSET))(B4D2061277D65149);
		}

		static ::System::Runtime::InteropServices::Architecture get_OSArchitecture()
		{
			return ((::System::Runtime::InteropServices::Architecture(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_RUNTIMEINFORMATION_GET_OSARCHITECTURE_OFFSET))();
		}
	};
}
