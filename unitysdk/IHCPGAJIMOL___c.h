#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IHCPGAJIMOL_HIMHGDPKOHB.h"

namespace System { template <typename T> class Comparison_1; }

#define IHCPGAJIMOL___C_JMKKBJFOAOB_OFFSET UNITYSDK_OFFSET(0x1CB2AE60)
#define IHCPGAJIMOL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB2AE10)
#define IHCPGAJIMOL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB2AE50)

inline static constexpr unsigned int IHCPGAJIMOL___c_TypeDefinitionIndex = 48475;

class IHCPGAJIMOL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IHCPGAJIMOL___c_TypeDefinitionIndex)->GetStaticField(0x4B0A0);
	}
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__14_0()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(IHCPGAJIMOL___c_TypeDefinitionIndex)->GetStaticField(0x4B0A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHCPGAJIMOL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCPGAJIMOL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 JMKKBJFOAOB(::IHCPGAJIMOL_HIMHGDPKOHB PCFDCCAFEGO, ::IHCPGAJIMOL_HIMHGDPKOHB MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::IHCPGAJIMOL_HIMHGDPKOHB, ::IHCPGAJIMOL_HIMHGDPKOHB))((::PBYTE)hIl2Cpp + IHCPGAJIMOL___C_JMKKBJFOAOB_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
