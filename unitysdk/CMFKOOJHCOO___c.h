#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define CMFKOOJHCOO___C_JHAKKDFDAKD_OFFSET UNITYSDK_OFFSET(0x17BE5710)
#define CMFKOOJHCOO___C_JLBIKBMHOJD_OFFSET UNITYSDK_OFFSET(0x17BE5720)
#define CMFKOOJHCOO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BE56C0)
#define CMFKOOJHCOO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE5700)

inline static constexpr unsigned int CMFKOOJHCOO___c_TypeDefinitionIndex = 89316;

class CMFKOOJHCOO___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__10_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(CMFKOOJHCOO___c_TypeDefinitionIndex)->GetStaticField(0x50480);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CMFKOOJHCOO___c_TypeDefinitionIndex)->GetStaticField(0x50488);
	}
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__8_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(CMFKOOJHCOO___c_TypeDefinitionIndex)->GetStaticField(0x50490);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CMFKOOJHCOO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO___C__CTOR_OFFSET))(this);
	}

	::System::Void JHAKKDFDAKD(::CAJPOMFEFDH* EHFMEBFEKIL)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO___C_JHAKKDFDAKD_OFFSET))(this, EHFMEBFEKIL);
	}

	::System::Void JLBIKBMHOJD(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO___C_JLBIKBMHOJD_OFFSET))(this, OOFOCBNMLHG);
	}
};
