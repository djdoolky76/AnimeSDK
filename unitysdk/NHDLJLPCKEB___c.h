#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NHDLJLPCKEB;

#define NHDLJLPCKEB___C_KGJCMFILBJD_OFFSET UNITYSDK_OFFSET(0x216C9600)
#define NHDLJLPCKEB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x216C95B0)
#define NHDLJLPCKEB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x216C95F0)

inline static constexpr unsigned int NHDLJLPCKEB___c_TypeDefinitionIndex = 18729;

class NHDLJLPCKEB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NHDLJLPCKEB___c_TypeDefinitionIndex)->GetStaticField(0x8120);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHDLJLPCKEB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHDLJLPCKEB___C__CTOR_OFFSET))(this);
	}

	::NHDLJLPCKEB* KGJCMFILBJD()
	{
		return ((::NHDLJLPCKEB*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHDLJLPCKEB___C_KGJCMFILBJD_OFFSET))(this);
	}
};
