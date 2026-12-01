#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AJIHIPLLBAN__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A8C8B0)

inline static constexpr unsigned int AJIHIPLLBAN_TypeDefinitionIndex = 63577;

class AJIHIPLLBAN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BANAMLIFGOP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AJIHIPLLBAN_TypeDefinitionIndex)->GetStaticField(0x54B40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJIHIPLLBAN__CCTOR_OFFSET))();
	}
};
