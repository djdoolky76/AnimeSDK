#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FHDIMDAKGBK;
namespace System { template <typename T> class Action_1; }

#define OGBEGJDPEFG___C_NJMDHEFLNJM_OFFSET UNITYSDK_OFFSET(0x1413F3B0)
#define OGBEGJDPEFG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1413F360)
#define OGBEGJDPEFG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1413F3A0)

inline static constexpr unsigned int OGBEGJDPEFG___c_TypeDefinitionIndex = 93991;

class OGBEGJDPEFG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OGBEGJDPEFG___c_TypeDefinitionIndex)->GetStaticField(0x4C4E0);
	}
	static ::System::Action_1<::FHDIMDAKGBK*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::FHDIMDAKGBK*>**)Il2CppClass::FromTypeDefinitionIndex(OGBEGJDPEFG___c_TypeDefinitionIndex)->GetStaticField(0x4C4E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGBEGJDPEFG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGBEGJDPEFG___C__CTOR_OFFSET))(this);
	}

	::System::Void NJMDHEFLNJM(::FHDIMDAKGBK* OCNEFPKIDOJ)
	{
		return ((::System::Void(*)(::PVOID, ::FHDIMDAKGBK*))((::PBYTE)hIl2Cpp + OGBEGJDPEFG___C_NJMDHEFLNJM_OFFSET))(this, OCNEFPKIDOJ);
	}
};
