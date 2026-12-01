#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHDPNKFJLBL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1800EB60)

inline static constexpr unsigned int CHDPNKFJLBL_TypeDefinitionIndex = 71759;

class CHDPNKFJLBL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FBBPOBPLKNL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CHDPNKFJLBL_TypeDefinitionIndex)->GetStaticField(0x435A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHDPNKFJLBL__CCTOR_OFFSET))();
	}
};
