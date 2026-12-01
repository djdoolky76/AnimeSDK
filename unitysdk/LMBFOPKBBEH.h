#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LMBFOPKBBEH__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E656E0)

inline static constexpr unsigned int LMBFOPKBBEH_TypeDefinitionIndex = 72544;

class LMBFOPKBBEH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JOJMDJKKGCI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LMBFOPKBBEH_TypeDefinitionIndex)->GetStaticField(0x49180);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMBFOPKBBEH__CCTOR_OFFSET))();
	}
};
