#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PBEKHMDAOKL;

#define PBEKHMDAOKL___C_OGHAIKJJLFP_OFFSET UNITYSDK_OFFSET(0x21731450)
#define PBEKHMDAOKL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x21731400)
#define PBEKHMDAOKL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x21731440)

inline static constexpr unsigned int PBEKHMDAOKL___c_TypeDefinitionIndex = 18658;

class PBEKHMDAOKL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PBEKHMDAOKL___c_TypeDefinitionIndex)->GetStaticField(0x8900);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBEKHMDAOKL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBEKHMDAOKL___C__CTOR_OFFSET))(this);
	}

	::PBEKHMDAOKL* OGHAIKJJLFP()
	{
		return ((::PBEKHMDAOKL*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBEKHMDAOKL___C_OGHAIKJJLFP_OFFSET))(this);
	}
};
