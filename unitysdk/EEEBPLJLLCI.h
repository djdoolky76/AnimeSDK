#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EEEBPLJLLCI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BABA7D0)

inline static constexpr unsigned int EEEBPLJLLCI_TypeDefinitionIndex = 91280;

class EEEBPLJLLCI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LMIABBGDLJB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EEEBPLJLLCI_TypeDefinitionIndex)->GetStaticField(0x3A320);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEEBPLJLLCI__CCTOR_OFFSET))();
	}
};
