#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IPFEPJGBHGH__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C019B0)

inline static constexpr unsigned int IPFEPJGBHGH_TypeDefinitionIndex = 45203;

class IPFEPJGBHGH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PLHONJIMCMO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IPFEPJGBHGH_TypeDefinitionIndex)->GetStaticField(0x4F4A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPFEPJGBHGH__CCTOR_OFFSET))();
	}
};
