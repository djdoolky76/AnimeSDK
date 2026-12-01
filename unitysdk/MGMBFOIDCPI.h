#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }

#define MGMBFOIDCPI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7B5400)
#define MGMBFOIDCPI_EQUALS_OFFSET UNITYSDK_OFFSET(0x7B5190)
#define MGMBFOIDCPI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7B5230)
#define MGMBFOIDCPI_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7B52F0)
#define MGMBFOIDCPI_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7B5390)
#define MGMBFOIDCPI_PAHJGAJIPPK_OFFSET UNITYSDK_OFFSET(0x7B5380)
#define MGMBFOIDCPI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7B52E0)
#define MGMBFOIDCPI__CCTOR_OFFSET UNITYSDK_OFFSET(0x148E5460)

inline static constexpr unsigned int MGMBFOIDCPI_TypeDefinitionIndex = 46297;

struct alignas(8) MGMBFOIDCPI
{
	static ::MGMBFOIDCPI* StaticGet_HCEHGMLFIBD()
	{
		return (::MGMBFOIDCPI*)Il2CppClass::FromTypeDefinitionIndex(MGMBFOIDCPI_TypeDefinitionIndex)->GetStaticField(0x3EDD0);
	}
	::System::Type* ECCAJJOGIGN; // 0x10
	::Foundation::AssetPath KGIAPFAMJGE; // 0x18
	::System::String* BADLBDHDFCG; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGMBFOIDCPI__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::MGMBFOIDCPI AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MGMBFOIDCPI))((::PBYTE)hIl2Cpp + MGMBFOIDCPI_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGMBFOIDCPI_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGMBFOIDCPI_TOSTRING_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGMBFOIDCPI_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Boolean PAHJGAJIPPK(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MGMBFOIDCPI_PAHJGAJIPPK_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGMBFOIDCPI_KFOEDOONLKE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGMBFOIDCPI_BAFJFFOCDAC_OFFSET))(this);
	}
};
