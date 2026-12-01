#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IDEDGGCMFNG__CCTOR_OFFSET UNITYSDK_OFFSET(0xD03FBA0)

inline static constexpr unsigned int IDEDGGCMFNG_TypeDefinitionIndex = 48332;

class IDEDGGCMFNG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MBNKABJHJFC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IDEDGGCMFNG_TypeDefinitionIndex)->GetStaticField(0x3E0A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDEDGGCMFNG__CCTOR_OFFSET))();
	}
};
