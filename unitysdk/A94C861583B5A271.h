#pragma once
#include "unitysdk/unitysdk.h"

#define A94C861583B5A271_A37FF87D8D74758C_OFFSET UNITYSDK_OFFSET(0xA037C30)
#define A94C861583B5A271_EECE78ADEF77E4FD_OFFSET UNITYSDK_OFFSET(0xA037CD0)
#define A94C861583B5A271__CCTOR_OFFSET UNITYSDK_OFFSET(0xA037E50)
#define A94C861583B5A271__CTOR_OFFSET UNITYSDK_OFFSET(0xA037E40)

inline static constexpr unsigned int A94C861583B5A271_TypeDefinitionIndex = 23755;

class A94C861583B5A271
{
public:
	static ::System::Boolean* StaticGet_E0A4A9C20D9733C9()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A94C861583B5A271_TypeDefinitionIndex)->GetStaticField(0x6E21, 1);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A94C861583B5A271__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A94C861583B5A271__CCTOR_OFFSET))();
	}

	::System::Void A37FF87D8D74758C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A94C861583B5A271_A37FF87D8D74758C_OFFSET))(this);
	}

	::System::Void EECE78ADEF77E4FD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A94C861583B5A271_EECE78ADEF77E4FD_OFFSET))(this);
	}
};
