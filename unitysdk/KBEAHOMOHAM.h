#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KBEAHOMOHAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AB30A0)

inline static constexpr unsigned int KBEAHOMOHAM_TypeDefinitionIndex = 66732;

class KBEAHOMOHAM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JABFDKOLLDN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KBEAHOMOHAM_TypeDefinitionIndex)->GetStaticField(0x4DDB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBEAHOMOHAM__CCTOR_OFFSET))();
	}
};
