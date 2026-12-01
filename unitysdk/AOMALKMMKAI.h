#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AOMALKMMKAI__CCTOR_OFFSET UNITYSDK_OFFSET(0x16526FB0)

inline static constexpr unsigned int AOMALKMMKAI_TypeDefinitionIndex = 70723;

class AOMALKMMKAI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JCJAOBFIHCH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AOMALKMMKAI_TypeDefinitionIndex)->GetStaticField(0x53BE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AOMALKMMKAI__CCTOR_OFFSET))();
	}
};
