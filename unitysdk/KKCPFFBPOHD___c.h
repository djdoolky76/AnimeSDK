#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LIBIEFJCEOI;
namespace System { template <typename T> class Action_1; }

#define KKCPFFBPOHD___C_OCMEOPFHPBO_OFFSET UNITYSDK_OFFSET(0x14AE9560)
#define KKCPFFBPOHD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AE9510)
#define KKCPFFBPOHD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE9550)

inline static constexpr unsigned int KKCPFFBPOHD___c_TypeDefinitionIndex = 95753;

class KKCPFFBPOHD___c : public ::System::Object
{
public:
	static ::System::Action_1<::LIBIEFJCEOI*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::LIBIEFJCEOI*>**)Il2CppClass::FromTypeDefinitionIndex(KKCPFFBPOHD___c_TypeDefinitionIndex)->GetStaticField(0x3B160);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KKCPFFBPOHD___c_TypeDefinitionIndex)->GetStaticField(0x3B168);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKCPFFBPOHD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCPFFBPOHD___C__CTOR_OFFSET))(this);
	}

	::System::Void OCMEOPFHPBO(::LIBIEFJCEOI* FJOLIHFOEIJ)
	{
		return ((::System::Void(*)(::PVOID, ::LIBIEFJCEOI*))((::PBYTE)hIl2Cpp + KKCPFFBPOHD___C_OCMEOPFHPBO_OFFSET))(this, FJOLIHFOEIJ);
	}
};
