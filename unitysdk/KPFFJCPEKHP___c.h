#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANGDGHALPMF_PCJMCPHOHMC;

#define KPFFJCPEKHP___C_BOAGHEKBMLE_OFFSET UNITYSDK_OFFSET(0x17F561D0)
#define KPFFJCPEKHP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F56180)
#define KPFFJCPEKHP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17F561C0)

inline static constexpr unsigned int KPFFJCPEKHP___c_TypeDefinitionIndex = 86375;

class KPFFJCPEKHP___c : public ::System::Object
{
public:
	static ::ANGDGHALPMF_PCJMCPHOHMC** StaticGet___9__4_0()
	{
		return (::ANGDGHALPMF_PCJMCPHOHMC**)Il2CppClass::FromTypeDefinitionIndex(KPFFJCPEKHP___c_TypeDefinitionIndex)->GetStaticField(0x3EB20);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KPFFJCPEKHP___c_TypeDefinitionIndex)->GetStaticField(0x3EB28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPFFJCPEKHP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFFJCPEKHP___C__CTOR_OFFSET))(this);
	}

	::System::Void BOAGHEKBMLE(::System::UInt16 PJDJEOFHLGM, ::System::UInt16 MGCHIPOCFEC, ::System::UInt16 PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + KPFFJCPEKHP___C_BOAGHEKBMLE_OFFSET))(this, PJDJEOFHLGM, MGCHIPOCFEC, PLKLDCKINMA);
	}
};
