#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LIGPNGLENND__CCTOR_OFFSET UNITYSDK_OFFSET(0x15D8C940)

inline static constexpr unsigned int LIGPNGLENND_TypeDefinitionIndex = 60788;

class LIGPNGLENND : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MOELEPNICHH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LIGPNGLENND_TypeDefinitionIndex)->GetStaticField(0x54280);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIGPNGLENND__CCTOR_OFFSET))();
	}
};
