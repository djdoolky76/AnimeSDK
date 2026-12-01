#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HBICPLBIAAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x173C5980)

inline static constexpr unsigned int HBICPLBIAAL_TypeDefinitionIndex = 91238;

class HBICPLBIAAL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JLOPELHJKNA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HBICPLBIAAL_TypeDefinitionIndex)->GetStaticField(0x55910);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBICPLBIAAL__CCTOR_OFFSET))();
	}
};
