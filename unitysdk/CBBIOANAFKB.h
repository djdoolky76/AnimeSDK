#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CBBIOANAFKB__CCTOR_OFFSET UNITYSDK_OFFSET(0x18486790)

inline static constexpr unsigned int CBBIOANAFKB_TypeDefinitionIndex = 95072;

class CBBIOANAFKB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JGLIOGLCLLG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CBBIOANAFKB_TypeDefinitionIndex)->GetStaticField(0x55670);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBBIOANAFKB__CCTOR_OFFSET))();
	}
};
