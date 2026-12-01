#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define EDKCGMFBAKL_EBCGBJJOGMC_OFFSET UNITYSDK_OFFSET(0x16D38A80)
#define EDKCGMFBAKL_EEJCEEOIJDM_OFFSET UNITYSDK_OFFSET(0x16D38C50)
#define EDKCGMFBAKL_KAMJLLIIBDB_OFFSET UNITYSDK_OFFSET(0x16D38B10)
#define EDKCGMFBAKL_POPLGDIOJLN_OFFSET UNITYSDK_OFFSET(0x16D38B70)

inline static constexpr unsigned int EDKCGMFBAKL_TypeDefinitionIndex = 72525;

class EDKCGMFBAKL : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_AEHODFPMILA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EDKCGMFBAKL_TypeDefinitionIndex)->GetStaticField(0x14220);
	}
	static ::System::Boolean* StaticGet_JOKAMPAPEIF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EDKCGMFBAKL_TypeDefinitionIndex)->GetStaticField(0x14221);
	}
	static ::System::Single* StaticGet_LBIBNCKJAOE()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(EDKCGMFBAKL_TypeDefinitionIndex)->GetStaticField(0x14224);
	}
	static ::System::Int32* StaticGet_OBFBMJCCPKE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EDKCGMFBAKL_TypeDefinitionIndex)->GetStaticField(0x14228);
	}
	static ::System::Single* StaticGet_GFJEENIHDNP()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(EDKCGMFBAKL_TypeDefinitionIndex)->GetStaticField(0x1422C);
	}
	static ::System::Int32* StaticGet_IDKHCKPJFPE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EDKCGMFBAKL_TypeDefinitionIndex)->GetStaticField(0x14230);
	}

	static ::System::Void EBCGBJJOGMC(::System::String* BOHHPFLHGNP)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + EDKCGMFBAKL_EBCGBJJOGMC_OFFSET))(BOHHPFLHGNP);
	}

	static ::System::Void POPLGDIOJLN(::System::Int32 GKMOMGCGIDM, ::System::Int32 JJDLAGDKAFE)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EDKCGMFBAKL_POPLGDIOJLN_OFFSET))(GKMOMGCGIDM, JJDLAGDKAFE);
	}

	static ::System::Void EEJCEEOIJDM(::System::String* BOHHPFLHGNP)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + EDKCGMFBAKL_EEJCEEOIJDM_OFFSET))(BOHHPFLHGNP);
	}

	static ::System::Void KAMJLLIIBDB(::System::String* BOHHPFLHGNP)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + EDKCGMFBAKL_KAMJLLIIBDB_OFFSET))(BOHHPFLHGNP);
	}
};
