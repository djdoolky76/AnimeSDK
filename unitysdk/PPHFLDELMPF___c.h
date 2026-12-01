#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define PPHFLDELMPF___C_MAKNHNMGLIO_OFFSET UNITYSDK_OFFSET(0x18E882E0)
#define PPHFLDELMPF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E88290)
#define PPHFLDELMPF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18E882D0)

inline static constexpr unsigned int PPHFLDELMPF___c_TypeDefinitionIndex = 41434;

class PPHFLDELMPF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PPHFLDELMPF___c_TypeDefinitionIndex)->GetStaticField(0x38DD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPHFLDELMPF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHFLDELMPF___C__CTOR_OFFSET))(this);
	}

	::System::Boolean MAKNHNMGLIO(::System::Type* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PPHFLDELMPF___C_MAKNHNMGLIO_OFFSET))(this, FMFNCMCILOL);
	}
};
