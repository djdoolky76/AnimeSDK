#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Security/SslPolicyErrors.h"
#include "unitysdk/System/Object.h"

class HCOCGEMPKEP_HILGKCEDFJC;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Net::Security { class RemoteCertificateValidationCallback; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509Chain; }

#define HCOCGEMPKEP___C_EOMOGEGCIMC_OFFSET UNITYSDK_OFFSET(0x117404C0)
#define HCOCGEMPKEP___C_FMIDJNAPJOF_OFFSET UNITYSDK_OFFSET(0x11740480)
#define HCOCGEMPKEP___C_IKHIEANBICA_OFFSET UNITYSDK_OFFSET(0x117404A0)
#define HCOCGEMPKEP___C_PKNGHHHHHDA_OFFSET UNITYSDK_OFFSET(0x117404D0)
#define HCOCGEMPKEP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11740430)
#define HCOCGEMPKEP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11740470)

inline static constexpr unsigned int HCOCGEMPKEP___c_TypeDefinitionIndex = 78730;

class HCOCGEMPKEP___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::Boolean>** StaticGet___9__102_0()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HCOCGEMPKEP___c_TypeDefinitionIndex)->GetStaticField(0x50770);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HCOCGEMPKEP___c_TypeDefinitionIndex)->GetStaticField(0x50778);
	}
	static ::System::Net::Security::RemoteCertificateValidationCallback** StaticGet___9__121_0()
	{
		return (::System::Net::Security::RemoteCertificateValidationCallback**)Il2CppClass::FromTypeDefinitionIndex(HCOCGEMPKEP___c_TypeDefinitionIndex)->GetStaticField(0x50780);
	}
	static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__100_0()
	{
		return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HCOCGEMPKEP___c_TypeDefinitionIndex)->GetStaticField(0x50788);
	}
	static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__101_0()
	{
		return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HCOCGEMPKEP___c_TypeDefinitionIndex)->GetStaticField(0x50790);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCOCGEMPKEP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP___C__CTOR_OFFSET))(this);
	}

	::System::Boolean FMIDJNAPJOF(::HCOCGEMPKEP_HILGKCEDFJC* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::HCOCGEMPKEP_HILGKCEDFJC*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP___C_FMIDJNAPJOF_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Boolean IKHIEANBICA(::HCOCGEMPKEP_HILGKCEDFJC* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::HCOCGEMPKEP_HILGKCEDFJC*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP___C_IKHIEANBICA_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Void EOMOGEGCIMC(::System::Boolean HPBGODKFLEL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HCOCGEMPKEP___C_EOMOGEGCIMC_OFFSET))(this, HPBGODKFLEL);
	}

	::System::Boolean PKNGHHHHHDA(::System::Object* DKCOGMLDHFH, ::System::Security::Cryptography::X509Certificates::X509Certificate* JDMEJLGLFCE, ::System::Security::Cryptography::X509Certificates::X509Chain* CEBGPLFJOBH, ::System::Net::Security::SslPolicyErrors OFDMCKOFJBK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors))((::PBYTE)hIl2Cpp + HCOCGEMPKEP___C_PKNGHHHHHDA_OFFSET))(this, DKCOGMLDHFH, JDMEJLGLFCE, CEBGPLFJOBH, OFDMCKOFJBK);
	}
};
