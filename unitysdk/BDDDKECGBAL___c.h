#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKDEPLEBEDP;
class HKFFOCGONEO;
namespace System { template <typename T1, typename T2> class Action_2; }

#define BDDDKECGBAL___C_OCMEOPFHPBO_OFFSET UNITYSDK_OFFSET(0x114BB8D0)
#define BDDDKECGBAL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x114BB880)
#define BDDDKECGBAL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x114BB8C0)

inline static constexpr unsigned int BDDDKECGBAL___c_TypeDefinitionIndex = 41874;

class BDDDKECGBAL___c : public ::System::Object
{
public:
	static ::System::Action_2<::HKFFOCGONEO*, ::DKDEPLEBEDP*>** StaticGet___9__4_0()
	{
		return (::System::Action_2<::HKFFOCGONEO*, ::DKDEPLEBEDP*>**)Il2CppClass::FromTypeDefinitionIndex(BDDDKECGBAL___c_TypeDefinitionIndex)->GetStaticField(0x325F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BDDDKECGBAL___c_TypeDefinitionIndex)->GetStaticField(0x325F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDDDKECGBAL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDDKECGBAL___C__CTOR_OFFSET))(this);
	}

	::System::Void OCMEOPFHPBO(::HKFFOCGONEO* NCIBIBNCHNJ, ::DKDEPLEBEDP* MJBGFEIAHBP)
	{
		return ((::System::Void(*)(::PVOID, ::HKFFOCGONEO*, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + BDDDKECGBAL___C_OCMEOPFHPBO_OFFSET))(this, NCIBIBNCHNJ, MJBGFEIAHBP);
	}
};
