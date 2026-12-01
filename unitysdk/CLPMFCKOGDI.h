#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLPMFCKOGDI__CCTOR_OFFSET UNITYSDK_OFFSET(0x176344A0)

inline static constexpr unsigned int CLPMFCKOGDI_TypeDefinitionIndex = 47891;

class CLPMFCKOGDI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MFFBGAPINMP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CLPMFCKOGDI_TypeDefinitionIndex)->GetStaticField(0x40A30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLPMFCKOGDI__CCTOR_OFFSET))();
	}
};
