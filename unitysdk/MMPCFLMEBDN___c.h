#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Net/Security/SslPolicyErrors.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Net::Security { class RemoteCertificateValidationCallback; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509Chain; }

#define MMPCFLMEBDN___C_DEBNOHHILGK_OFFSET UNITYSDK_OFFSET(0x16BBB120)
#define MMPCFLMEBDN___C_DOIAJIEFIGE_OFFSET UNITYSDK_OFFSET(0x16BBB160)
#define MMPCFLMEBDN___C_JAHBEJLOOLP_OFFSET UNITYSDK_OFFSET(0x16BBB110)
#define MMPCFLMEBDN___C_MHEKBFBEOLJ_OFFSET UNITYSDK_OFFSET(0x16BBB0D0)
#define MMPCFLMEBDN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16BBB080)
#define MMPCFLMEBDN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16BBB0C0)

inline static constexpr unsigned int MMPCFLMEBDN___c_TypeDefinitionIndex = 74377;

class MMPCFLMEBDN___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>** StaticGet___9__17_0()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MMPCFLMEBDN___c_TypeDefinitionIndex)->GetStaticField(0x4E000);
	}
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>** StaticGet___9__16_0()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MMPCFLMEBDN___c_TypeDefinitionIndex)->GetStaticField(0x4E008);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MMPCFLMEBDN___c_TypeDefinitionIndex)->GetStaticField(0x4E010);
	}
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>** StaticGet___9__15_0()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MMPCFLMEBDN___c_TypeDefinitionIndex)->GetStaticField(0x4E018);
	}
	static ::System::Net::Security::RemoteCertificateValidationCallback** StaticGet___9__13_0()
	{
		return (::System::Net::Security::RemoteCertificateValidationCallback**)Il2CppClass::FromTypeDefinitionIndex(MMPCFLMEBDN___c_TypeDefinitionIndex)->GetStaticField(0x4E020);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMPCFLMEBDN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN___C__CTOR_OFFSET))(this);
	}

	::System::String* MHEKBFBEOLJ(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> OIPKEAKGLFL)
	{
		return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + MMPCFLMEBDN___C_MHEKBFBEOLJ_OFFSET))(this, OIPKEAKGLFL);
	}

	::System::Boolean JAHBEJLOOLP(::System::Object* DKCOGMLDHFH, ::System::Security::Cryptography::X509Certificates::X509Certificate* JDMEJLGLFCE, ::System::Security::Cryptography::X509Certificates::X509Chain* CEBGPLFJOBH, ::System::Net::Security::SslPolicyErrors OFDMCKOFJBK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors))((::PBYTE)hIl2Cpp + MMPCFLMEBDN___C_JAHBEJLOOLP_OFFSET))(this, DKCOGMLDHFH, JDMEJLGLFCE, CEBGPLFJOBH, OFDMCKOFJBK);
	}

	::System::String* DEBNOHHILGK(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> OIPKEAKGLFL)
	{
		return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + MMPCFLMEBDN___C_DEBNOHHILGK_OFFSET))(this, OIPKEAKGLFL);
	}

	::System::String* DOIAJIEFIGE(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> OIPKEAKGLFL)
	{
		return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + MMPCFLMEBDN___C_DOIAJIEFIGE_OFFSET))(this, OIPKEAKGLFL);
	}
};
