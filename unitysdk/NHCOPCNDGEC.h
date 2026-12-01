#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NHCOPCNDGEC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1355D420)

inline static constexpr unsigned int NHCOPCNDGEC_TypeDefinitionIndex = 85898;

class NHCOPCNDGEC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OKAOBMKLMNH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NHCOPCNDGEC_TypeDefinitionIndex)->GetStaticField(0x54730);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHCOPCNDGEC__CCTOR_OFFSET))();
	}
};
