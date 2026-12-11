#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FD414632545C69C1.h"
#include "unitysdk/System/Object.h"

#define EB571440B35DB62A__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D20CE0)

inline static constexpr unsigned int EB571440B35DB62A_TypeDefinitionIndex = 61512;

class EB571440B35DB62A : public ::System::Object
{
public:
	static ::FD414632545C69C1* StaticGet_ED143F251E04CD10()
	{
		return (::FD414632545C69C1*)Il2CppClass::FromTypeDefinitionIndex(EB571440B35DB62A_TypeDefinitionIndex)->GetStaticField(0x8B50, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EB571440B35DB62A__CCTOR_OFFSET))();
	}
};
