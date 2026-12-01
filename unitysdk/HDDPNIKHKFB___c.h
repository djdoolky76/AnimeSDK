#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HDEAOMLFJEA;
namespace System { template <typename T1, typename T2> class Func_2; }

#define HDDPNIKHKFB___C_BKLCPCIHBBB_OFFSET UNITYSDK_OFFSET(0x211BCF40)
#define HDDPNIKHKFB___C_JBAKGAGMKNM_OFFSET UNITYSDK_OFFSET(0x211BCE70)
#define HDDPNIKHKFB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x211BCE20)
#define HDDPNIKHKFB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x211BCE60)

inline static constexpr unsigned int HDDPNIKHKFB___c_TypeDefinitionIndex = 99196;

class HDDPNIKHKFB___c : public ::System::Object
{
public:
	static ::System::Func_2<::HDEAOMLFJEA*, ::System::Boolean>** StaticGet___9__96_0()
	{
		return (::System::Func_2<::HDEAOMLFJEA*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HDDPNIKHKFB___c_TypeDefinitionIndex)->GetStaticField(0x56480);
	}
	static ::System::Func_2<::HDEAOMLFJEA*, ::System::Boolean>** StaticGet___9__95_0()
	{
		return (::System::Func_2<::HDEAOMLFJEA*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HDDPNIKHKFB___c_TypeDefinitionIndex)->GetStaticField(0x56488);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HDDPNIKHKFB___c_TypeDefinitionIndex)->GetStaticField(0x56490);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDDPNIKHKFB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDPNIKHKFB___C__CTOR_OFFSET))(this);
	}

	::System::Boolean JBAKGAGMKNM(::HDEAOMLFJEA* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::HDEAOMLFJEA*))((::PBYTE)hIl2Cpp + HDDPNIKHKFB___C_JBAKGAGMKNM_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean BKLCPCIHBBB(::HDEAOMLFJEA* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::HDEAOMLFJEA*))((::PBYTE)hIl2Cpp + HDDPNIKHKFB___C_BKLCPCIHBBB_OFFSET))(this, GKLLGGAELNG);
	}
};
