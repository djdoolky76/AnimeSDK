#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AKFDJELMJKA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1518C470)

inline static constexpr unsigned int AKFDJELMJKA_TypeDefinitionIndex = 41919;

class AKFDJELMJKA : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_ONNPPCAJOAM()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AKFDJELMJKA_TypeDefinitionIndex)->GetStaticField(0x12B70);
	}
	// static const ::System::Int32 CJGIEJFJLHP = 0x1; // 0x0
	// static const ::System::Int32 AGFEBHNLDMN = 0x25F; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKFDJELMJKA__CCTOR_OFFSET))();
	}
};
