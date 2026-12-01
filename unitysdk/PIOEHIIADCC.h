#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PIOEHIIADCC__CCTOR_OFFSET UNITYSDK_OFFSET(0x153A1830)

inline static constexpr unsigned int PIOEHIIADCC_TypeDefinitionIndex = 66107;

class PIOEHIIADCC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NDKJJMCLFDD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PIOEHIIADCC_TypeDefinitionIndex)->GetStaticField(0x4C690);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIOEHIIADCC__CCTOR_OFFSET))();
	}
};
