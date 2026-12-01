#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NPFDDAHMCIA_EAGFKIHFOLC;
namespace System { template <typename T> class Comparison_1; }

#define NPFDDAHMCIA_CDLEMOHPENH___C_DMGOAFCCKCJ_OFFSET UNITYSDK_OFFSET(0x14CF8040)
#define NPFDDAHMCIA_CDLEMOHPENH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CF7FF0)
#define NPFDDAHMCIA_CDLEMOHPENH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14CF8030)

inline static constexpr unsigned int NPFDDAHMCIA_CDLEMOHPENH___c_TypeDefinitionIndex = 63866;

class NPFDDAHMCIA_CDLEMOHPENH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPFDDAHMCIA_CDLEMOHPENH___c_TypeDefinitionIndex)->GetStaticField(0x385B0);
	}
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__46_0()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NPFDDAHMCIA_CDLEMOHPENH___c_TypeDefinitionIndex)->GetStaticField(0x385B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPFDDAHMCIA_CDLEMOHPENH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFDDAHMCIA_CDLEMOHPENH___C__CTOR_OFFSET))(this);
	}

	::System::Int32 DMGOAFCCKCJ(::NPFDDAHMCIA_EAGFKIHFOLC* PCFDCCAFEGO, ::NPFDDAHMCIA_EAGFKIHFOLC* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::NPFDDAHMCIA_EAGFKIHFOLC*, ::NPFDDAHMCIA_EAGFKIHFOLC*))((::PBYTE)hIl2Cpp + NPFDDAHMCIA_CDLEMOHPENH___C_DMGOAFCCKCJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
