#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHHALFECDG__CCTOR_OFFSET UNITYSDK_OFFSET(0x14268460)

inline static constexpr unsigned int MIHHALFECDG_TypeDefinitionIndex = 73907;

class MIHHALFECDG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HCMOOLKDAFG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MIHHALFECDG_TypeDefinitionIndex)->GetStaticField(0x55AE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHHALFECDG__CCTOR_OFFSET))();
	}
};
