#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EODGOMMJHAJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x156E69B0)

inline static constexpr unsigned int EODGOMMJHAJ_TypeDefinitionIndex = 54259;

class EODGOMMJHAJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CACKFJIACEF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EODGOMMJHAJ_TypeDefinitionIndex)->GetStaticField(0x4AAB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EODGOMMJHAJ__CCTOR_OFFSET))();
	}
};
