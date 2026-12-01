#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NCCCNJALENN__CCTOR_OFFSET UNITYSDK_OFFSET(0x16AD6F80)

inline static constexpr unsigned int NCCCNJALENN_TypeDefinitionIndex = 79873;

class NCCCNJALENN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BGMIKHMLCCB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NCCCNJALENN_TypeDefinitionIndex)->GetStaticField(0x3FA30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCCCNJALENN__CCTOR_OFFSET))();
	}
};
