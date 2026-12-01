#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GJHLOLKNGJF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1170DD00)

inline static constexpr unsigned int GJHLOLKNGJF_TypeDefinitionIndex = 81404;

class GJHLOLKNGJF : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_KFMIPGEBJJC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GJHLOLKNGJF_TypeDefinitionIndex)->GetStaticField(0x12800);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GJHLOLKNGJF__CCTOR_OFFSET))();
	}
};
