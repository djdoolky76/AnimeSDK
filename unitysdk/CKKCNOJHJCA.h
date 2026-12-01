#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CKKCNOJHJCA__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F67560)

inline static constexpr unsigned int CKKCNOJHJCA_TypeDefinitionIndex = 85447;

class CKKCNOJHJCA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_COMFEPKNNOI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CKKCNOJHJCA_TypeDefinitionIndex)->GetStaticField(0x32D00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CKKCNOJHJCA__CCTOR_OFFSET))();
	}
};
