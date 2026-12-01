#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FNNPBHOFLLB__CCTOR_OFFSET UNITYSDK_OFFSET(0x17770F90)

inline static constexpr unsigned int FNNPBHOFLLB_TypeDefinitionIndex = 65971;

class FNNPBHOFLLB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FBGPCNICOCE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FNNPBHOFLLB_TypeDefinitionIndex)->GetStaticField(0x33760);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNNPBHOFLLB__CCTOR_OFFSET))();
	}
};
