#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HOFHGAPJEHN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C716DF0)

inline static constexpr unsigned int HOFHGAPJEHN_TypeDefinitionIndex = 66782;

class HOFHGAPJEHN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NMNEJCKNCCD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HOFHGAPJEHN_TypeDefinitionIndex)->GetStaticField(0x48C40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOFHGAPJEHN__CCTOR_OFFSET))();
	}
};
