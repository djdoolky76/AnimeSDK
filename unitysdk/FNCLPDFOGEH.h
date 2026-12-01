#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FNCLPDFOGEH__CCTOR_OFFSET UNITYSDK_OFFSET(0x18EB9740)

inline static constexpr unsigned int FNCLPDFOGEH_TypeDefinitionIndex = 40192;

class FNCLPDFOGEH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NFLIOBNJAJO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FNCLPDFOGEH_TypeDefinitionIndex)->GetStaticField(0x488C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNCLPDFOGEH__CCTOR_OFFSET))();
	}
};
