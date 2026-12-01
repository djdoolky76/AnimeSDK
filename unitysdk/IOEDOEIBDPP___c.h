#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IOEDOEIBDPP;

#define IOEDOEIBDPP___C_OGHAIKJJLFP_OFFSET UNITYSDK_OFFSET(0x21057B40)
#define IOEDOEIBDPP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x21057AF0)
#define IOEDOEIBDPP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x21057B30)

inline static constexpr unsigned int IOEDOEIBDPP___c_TypeDefinitionIndex = 18785;

class IOEDOEIBDPP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IOEDOEIBDPP___c_TypeDefinitionIndex)->GetStaticField(0x8870);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOEDOEIBDPP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEDOEIBDPP___C__CTOR_OFFSET))(this);
	}

	::IOEDOEIBDPP* OGHAIKJJLFP()
	{
		return ((::IOEDOEIBDPP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEDOEIBDPP___C_OGHAIKJJLFP_OFFSET))(this);
	}
};
