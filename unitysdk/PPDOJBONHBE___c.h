#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NBHPPBMMKEM;
namespace System { template <typename T> class Comparison_1; }

#define PPDOJBONHBE___C_MBPIDAOJFGN_OFFSET UNITYSDK_OFFSET(0x1CB04DD0)
#define PPDOJBONHBE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB04D80)
#define PPDOJBONHBE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB04DC0)

inline static constexpr unsigned int PPDOJBONHBE___c_TypeDefinitionIndex = 51354;

class PPDOJBONHBE___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::NBHPPBMMKEM*>** StaticGet___9__5_1()
	{
		return (::System::Comparison_1<::NBHPPBMMKEM*>**)Il2CppClass::FromTypeDefinitionIndex(PPDOJBONHBE___c_TypeDefinitionIndex)->GetStaticField(0x42EA0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PPDOJBONHBE___c_TypeDefinitionIndex)->GetStaticField(0x42EA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPDOJBONHBE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOJBONHBE___C__CTOR_OFFSET))(this);
	}

	::System::Int32 MBPIDAOJFGN(::NBHPPBMMKEM* PCFDCCAFEGO, ::NBHPPBMMKEM* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::NBHPPBMMKEM*, ::NBHPPBMMKEM*))((::PBYTE)hIl2Cpp + PPDOJBONHBE___C_MBPIDAOJFGN_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
