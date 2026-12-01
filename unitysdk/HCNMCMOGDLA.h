#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HCNMCMOGDLA__CCTOR_OFFSET UNITYSDK_OFFSET(0x18BF9100)

inline static constexpr unsigned int HCNMCMOGDLA_TypeDefinitionIndex = 46131;

class HCNMCMOGDLA : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_ILLLOJHHIHF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HCNMCMOGDLA_TypeDefinitionIndex)->GetStaticField(0xB350);
	}
	static ::System::Boolean* StaticGet_OOJPLFIIHCD()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HCNMCMOGDLA_TypeDefinitionIndex)->GetStaticField(0xB351);
	}
	static ::System::Boolean* StaticGet_IBDDKMBAGFP()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HCNMCMOGDLA_TypeDefinitionIndex)->GetStaticField(0xB352);
	}
	static ::System::Boolean* StaticGet_HJAOOKDPDEC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HCNMCMOGDLA_TypeDefinitionIndex)->GetStaticField(0xB353);
	}
	static ::System::Int32* StaticGet_FFDEPENFGKO()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HCNMCMOGDLA_TypeDefinitionIndex)->GetStaticField(0xB354);
	}
	// static const ::System::Single ADMAFFLCNPP; // 0x0
	// static const ::System::Int32 HDJMBNBLHBH = 0x32; // 0x0
	// static const ::System::Int32 AMPMDABADNA = 0xA; // 0x0
	// static const ::System::Int32 MKFOCMKFCJP = 0x3C; // 0x0
	// static const ::System::Int32 BIFHHMAIEDJ = 0x5; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCNMCMOGDLA__CCTOR_OFFSET))();
	}
};
