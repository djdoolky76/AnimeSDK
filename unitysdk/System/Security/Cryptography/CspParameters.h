#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/CspProviderFlags.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x141C2090)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_SET_FLAGS_OFFSET UNITYSDK_OFFSET(0x141C20C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x141C2070)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS__CTOR_2_OFFSET UNITYSDK_OFFSET(0x141C20A0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS__CTOR_3_OFFSET UNITYSDK_OFFSET(0x141C2050)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS__CTOR_OFFSET UNITYSDK_OFFSET(0x141C2030)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int CspParameters_TypeDefinitionIndex = 42037;

	class CspParameters : public ::System::Object
	{
	public:
		::System::String* ProviderName; // 0x10
		::System::String* KeyContainerName; // 0x18
		::System::Int32 KeyNumber; // 0x20
		::System::Int32 ProviderType; // 0x24
		::System::Int32 m_flags; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Int32 BCE24FBA33AABB45)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS__CTOR_1_OFFSET))(this, BCE24FBA33AABB45);
		}

		::System::Void _ctor_2(::System::Int32 B273A1DBBD656C18, ::System::String* A041622AEEDE5851, ::System::String* B3C1DF50750022DA, ::System::Security::Cryptography::CspProviderFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::System::Security::Cryptography::CspProviderFlags))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS__CTOR_2_OFFSET))(this, B273A1DBBD656C18, A041622AEEDE5851, B3C1DF50750022DA, A7D557BFE69CBB13);
		}

		::System::Void _ctor_3(::System::Int32 BCE24FBA33AABB45, ::System::String* EEB25B9A54721E16, ::System::String* BC4AE852B66BC940)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS__CTOR_3_OFFSET))(this, BCE24FBA33AABB45, EEB25B9A54721E16, BC4AE852B66BC940);
		}

		::System::Security::Cryptography::CspProviderFlags get_Flags()
		{
			return ((::System::Security::Cryptography::CspProviderFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_GET_FLAGS_OFFSET))(this);
		}

		::System::Void set_Flags(::System::Security::Cryptography::CspProviderFlags E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::CspProviderFlags))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_SET_FLAGS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
