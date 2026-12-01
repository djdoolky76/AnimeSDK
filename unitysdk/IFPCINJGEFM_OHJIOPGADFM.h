#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define IFPCINJGEFM_OHJIOPGADFM__CCTOR_OFFSET UNITYSDK_OFFSET(0xD047430)

inline static constexpr unsigned int IFPCINJGEFM_OHJIOPGADFM_TypeDefinitionIndex = 83726;

class IFPCINJGEFM_OHJIOPGADFM : public ::System::Object
{
public:
	static ::System::String** StaticGet_HINEIBOILBM()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IFPCINJGEFM_OHJIOPGADFM_TypeDefinitionIndex)->GetStaticField(0x3E0B0);
	}
	static ::System::String** StaticGet_JPCKMENJLJK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IFPCINJGEFM_OHJIOPGADFM_TypeDefinitionIndex)->GetStaticField(0x3E0B8);
	}
	static ::System::String** StaticGet_HGPIBOHGEGA()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IFPCINJGEFM_OHJIOPGADFM_TypeDefinitionIndex)->GetStaticField(0x3E0C0);
	}
	static ::System::String** StaticGet_ADBGCNADCIA()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IFPCINJGEFM_OHJIOPGADFM_TypeDefinitionIndex)->GetStaticField(0x3E0C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFPCINJGEFM_OHJIOPGADFM__CCTOR_OFFSET))();
	}
};
