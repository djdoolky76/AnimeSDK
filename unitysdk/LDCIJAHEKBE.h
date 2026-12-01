#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LDCIJAHEKBE__CCTOR_OFFSET UNITYSDK_OFFSET(0x165328A0)

inline static constexpr unsigned int LDCIJAHEKBE_TypeDefinitionIndex = 91453;

class LDCIJAHEKBE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NDAPDMFPNFE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LDCIJAHEKBE_TypeDefinitionIndex)->GetStaticField(0x34D10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LDCIJAHEKBE__CCTOR_OFFSET))();
	}
};
