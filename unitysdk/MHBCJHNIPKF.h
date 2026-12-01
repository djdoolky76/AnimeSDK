#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MHBCJHNIPKF__CCTOR_OFFSET UNITYSDK_OFFSET(0x11D8D2C0)

inline static constexpr unsigned int MHBCJHNIPKF_TypeDefinitionIndex = 79246;

class MHBCJHNIPKF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LLOFFPCGHMO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MHBCJHNIPKF_TypeDefinitionIndex)->GetStaticField(0x46D90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHBCJHNIPKF__CCTOR_OFFSET))();
	}
};
