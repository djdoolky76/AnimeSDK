#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_APMC_HANG_ASTROLABE_ONHANGWITHCUSTOMDUMP_OFFSET UNITYSDK_OFFSET(0x84A9380)
#define MIHOYO_SDK_APMC_HANG_ONHANGWITHCUSTOMDUMP_OFFSET UNITYSDK_OFFSET(0x84A9180)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int APMC_HANG_TypeDefinitionIndex = 46635;

	class APMC_HANG : public ::System::Object
	{
	public:
		static ::System::Void OnHangWithCustomDump(::System::String* FE3EF292F7499FEE, ::System::UInt64 EEC934DD39680A45, ::System::UInt64 F502F2E2C20B39F5, ::System::String* ACA4591CC6B084D7)
		{
			return ((::System::Void(*)(::System::String*, ::System::UInt64, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_HANG_ONHANGWITHCUSTOMDUMP_OFFSET))(FE3EF292F7499FEE, EEC934DD39680A45, F502F2E2C20B39F5, ACA4591CC6B084D7);
		}

		static ::System::Void Astrolabe_OnHangWithCustomDump(::System::String* A268FDB3044337AE, ::System::UInt64 AC70B9C5207D68B9, ::System::UInt64 B2FFBC439EB998A9, ::System::String* E30798FC9FBA315F)
		{
			return ((::System::Void(*)(::System::String*, ::System::UInt64, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_HANG_ASTROLABE_ONHANGWITHCUSTOMDUMP_OFFSET))(A268FDB3044337AE, AC70B9C5207D68B9, B2FFBC439EB998A9, E30798FC9FBA315F);
		}
	};
}
