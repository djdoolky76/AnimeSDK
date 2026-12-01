#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BDIEFLMMKJO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17DC7000)

inline static constexpr unsigned int BDIEFLMMKJO_TypeDefinitionIndex = 86487;

class BDIEFLMMKJO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KJDNHJKKMNO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BDIEFLMMKJO_TypeDefinitionIndex)->GetStaticField(0x4ED50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDIEFLMMKJO__CCTOR_OFFSET))();
	}
};
