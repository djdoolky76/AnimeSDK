#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FCMBMMFEBFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x154E6940)

inline static constexpr unsigned int FCMBMMFEBFO_TypeDefinitionIndex = 60851;

class FCMBMMFEBFO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KOFBBDJGDCL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FCMBMMFEBFO_TypeDefinitionIndex)->GetStaticField(0x46410);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCMBMMFEBFO__CCTOR_OFFSET))();
	}
};
