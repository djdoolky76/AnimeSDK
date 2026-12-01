#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GIFDALPMPBE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CA8780)

inline static constexpr unsigned int GIFDALPMPBE_TypeDefinitionIndex = 80240;

class GIFDALPMPBE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NANOELIMKML()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GIFDALPMPBE_TypeDefinitionIndex)->GetStaticField(0x4AE60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIFDALPMPBE__CCTOR_OFFSET))();
	}
};
