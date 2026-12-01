#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOIJLNBJPPL;
namespace System { template <typename T> class Comparison_1; }

#define LMLIAOFOAOP___C_IOENBMICGGH_OFFSET UNITYSDK_OFFSET(0x15D9EDA0)
#define LMLIAOFOAOP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15D9ED50)
#define LMLIAOFOAOP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15D9ED90)

inline static constexpr unsigned int LMLIAOFOAOP___c_TypeDefinitionIndex = 63883;

class LMLIAOFOAOP___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::EOIJLNBJPPL*>** StaticGet___9__24_0()
	{
		return (::System::Comparison_1<::EOIJLNBJPPL*>**)Il2CppClass::FromTypeDefinitionIndex(LMLIAOFOAOP___c_TypeDefinitionIndex)->GetStaticField(0x4F680);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LMLIAOFOAOP___c_TypeDefinitionIndex)->GetStaticField(0x4F688);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMLIAOFOAOP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLIAOFOAOP___C__CTOR_OFFSET))(this);
	}

	::System::Int32 IOENBMICGGH(::EOIJLNBJPPL* PCFDCCAFEGO, ::EOIJLNBJPPL* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::EOIJLNBJPPL*, ::EOIJLNBJPPL*))((::PBYTE)hIl2Cpp + LMLIAOFOAOP___C_IOENBMICGGH_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
