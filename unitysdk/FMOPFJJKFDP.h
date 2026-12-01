#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FMOPFJJKFDP__CCTOR_OFFSET UNITYSDK_OFFSET(0x18501790)

inline static constexpr unsigned int FMOPFJJKFDP_TypeDefinitionIndex = 92930;

class FMOPFJJKFDP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AFMFFOJAHFL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FMOPFJJKFDP_TypeDefinitionIndex)->GetStaticField(0x43BE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMOPFJJKFDP__CCTOR_OFFSET))();
	}
};
