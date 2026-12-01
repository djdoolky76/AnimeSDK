#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HGMHNFLGMCF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1164EC60)

inline static constexpr unsigned int HGMHNFLGMCF_TypeDefinitionIndex = 77591;

class HGMHNFLGMCF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GFMFNKHNLEA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HGMHNFLGMCF_TypeDefinitionIndex)->GetStaticField(0x50820);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGMHNFLGMCF__CCTOR_OFFSET))();
	}
};
