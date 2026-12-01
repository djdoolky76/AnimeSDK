#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HIJPMFODJMC;
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Func_1; }

#define IIKDEFCKPKP___C_GACGPMFFMFI_OFFSET UNITYSDK_OFFSET(0x1CB3C040)
#define IIKDEFCKPKP___C_KLGNDAOCOKP_OFFSET UNITYSDK_OFFSET(0x1CB3C2E0)
#define IIKDEFCKPKP___C_PAEMEEOANEL_OFFSET UNITYSDK_OFFSET(0x1CB3BDA0)
#define IIKDEFCKPKP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB3BD50)
#define IIKDEFCKPKP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3BD90)

inline static constexpr unsigned int IIKDEFCKPKP___c_TypeDefinitionIndex = 73088;

class IIKDEFCKPKP___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Int32>** StaticGet___9__26_1()
	{
		return (::System::Func_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IIKDEFCKPKP___c_TypeDefinitionIndex)->GetStaticField(0x4B100);
	}
	static ::System::Func_1<::System::Int32>** StaticGet___9__26_0()
	{
		return (::System::Func_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IIKDEFCKPKP___c_TypeDefinitionIndex)->GetStaticField(0x4B108);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IIKDEFCKPKP___c_TypeDefinitionIndex)->GetStaticField(0x4B110);
	}
	static ::System::Comparison_1<::HIJPMFODJMC*>** StaticGet___9__30_0()
	{
		return (::System::Comparison_1<::HIJPMFODJMC*>**)Il2CppClass::FromTypeDefinitionIndex(IIKDEFCKPKP___c_TypeDefinitionIndex)->GetStaticField(0x4B118);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIKDEFCKPKP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIKDEFCKPKP___C__CTOR_OFFSET))(this);
	}

	::System::Int32 PAEMEEOANEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIKDEFCKPKP___C_PAEMEEOANEL_OFFSET))(this);
	}

	::System::Int32 GACGPMFFMFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIKDEFCKPKP___C_GACGPMFFMFI_OFFSET))(this);
	}

	::System::Int32 KLGNDAOCOKP(::HIJPMFODJMC* PCFDCCAFEGO, ::HIJPMFODJMC* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::HIJPMFODJMC*, ::HIJPMFODJMC*))((::PBYTE)hIl2Cpp + IIKDEFCKPKP___C_KLGNDAOCOKP_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
