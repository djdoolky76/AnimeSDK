#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NIDKPGKCEGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x15219480)

inline static constexpr unsigned int NIDKPGKCEGE_TypeDefinitionIndex = 50102;

class NIDKPGKCEGE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_APLJGBMOIEO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NIDKPGKCEGE_TypeDefinitionIndex)->GetStaticField(0x478C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIDKPGKCEGE__CCTOR_OFFSET))();
	}
};
