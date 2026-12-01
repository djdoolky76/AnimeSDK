#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHBOGDOGLMK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D6AAD70)

inline static constexpr unsigned int CHBOGDOGLMK_TypeDefinitionIndex = 39321;

class CHBOGDOGLMK : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JJMOOKAJFAJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CHBOGDOGLMK_TypeDefinitionIndex)->GetStaticField(0x52D60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHBOGDOGLMK__CCTOR_OFFSET))();
	}
};
