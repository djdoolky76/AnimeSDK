#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define INLANLDBLCA__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C184C0)

inline static constexpr unsigned int INLANLDBLCA_TypeDefinitionIndex = 94892;

class INLANLDBLCA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FBIJINNJMKE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(INLANLDBLCA_TypeDefinitionIndex)->GetStaticField(0x413E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INLANLDBLCA__CCTOR_OFFSET))();
	}
};
