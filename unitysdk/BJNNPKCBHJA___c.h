#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define BJNNPKCBHJA___C_MLHNPDHJCJC_OFFSET UNITYSDK_OFFSET(0x13774440)
#define BJNNPKCBHJA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x137743F0)
#define BJNNPKCBHJA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13774430)

inline static constexpr unsigned int BJNNPKCBHJA___c_TypeDefinitionIndex = 51721;

class BJNNPKCBHJA___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__9_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(BJNNPKCBHJA___c_TypeDefinitionIndex)->GetStaticField(0x482A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BJNNPKCBHJA___c_TypeDefinitionIndex)->GetStaticField(0x482A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJNNPKCBHJA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNNPKCBHJA___C__CTOR_OFFSET))(this);
	}

	::System::Void MLHNPDHJCJC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA___C_MLHNPDHJCJC_OFFSET))(this, CEJDBPLDPBK);
	}
};
