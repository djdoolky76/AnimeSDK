#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JGJOOKIIBNJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x18EF8100)

inline static constexpr unsigned int JGJOOKIIBNJ_TypeDefinitionIndex = 96887;

class JGJOOKIIBNJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AJJLECGEAID()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JGJOOKIIBNJ_TypeDefinitionIndex)->GetStaticField(0x51E50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGJOOKIIBNJ__CCTOR_OFFSET))();
	}
};
