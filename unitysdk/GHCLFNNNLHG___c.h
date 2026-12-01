#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKMHGKIKI.h"
#include "unitysdk/System/Object.h"

class JNHKEENAHLC;
namespace System { template <typename T1, typename T2> class Func_2; }

#define GHCLFNNNLHG___C_CIEGECKEHKB_OFFSET UNITYSDK_OFFSET(0x11702590)
#define GHCLFNNNLHG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11702540)
#define GHCLFNNNLHG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11702580)

inline static constexpr unsigned int GHCLFNNNLHG___c_TypeDefinitionIndex = 65775;

class GHCLFNNNLHG___c : public ::System::Object
{
public:
	static ::System::Func_2<::ECKKMHGKIKI, ::JNHKEENAHLC*>** StaticGet___9__22_0()
	{
		return (::System::Func_2<::ECKKMHGKIKI, ::JNHKEENAHLC*>**)Il2CppClass::FromTypeDefinitionIndex(GHCLFNNNLHG___c_TypeDefinitionIndex)->GetStaticField(0x339B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GHCLFNNNLHG___c_TypeDefinitionIndex)->GetStaticField(0x339B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GHCLFNNNLHG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHCLFNNNLHG___C__CTOR_OFFSET))(this);
	}

	::JNHKEENAHLC* CIEGECKEHKB(::ECKKMHGKIKI FCHGCOHPANN)
	{
		return ((::JNHKEENAHLC*(*)(::PVOID, ::ECKKMHGKIKI))((::PBYTE)hIl2Cpp + GHCLFNNNLHG___C_CIEGECKEHKB_OFFSET))(this, FCHGCOHPANN);
	}
};
