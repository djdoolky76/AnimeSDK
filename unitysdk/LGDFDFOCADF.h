#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LGDFDFOCADF__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E3EA00)

inline static constexpr unsigned int LGDFDFOCADF_TypeDefinitionIndex = 46146;

class LGDFDFOCADF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MBBPCHKNMGE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LGDFDFOCADF_TypeDefinitionIndex)->GetStaticField(0x49100);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGDFDFOCADF__CCTOR_OFFSET))();
	}
};
