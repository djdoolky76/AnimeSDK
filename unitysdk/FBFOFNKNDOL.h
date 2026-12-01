#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FBFOFNKNDOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1714DF60)

inline static constexpr unsigned int FBFOFNKNDOL_TypeDefinitionIndex = 83075;

class FBFOFNKNDOL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BNHNMPHMCAK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FBFOFNKNDOL_TypeDefinitionIndex)->GetStaticField(0x54D20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBFOFNKNDOL__CCTOR_OFFSET))();
	}
};
