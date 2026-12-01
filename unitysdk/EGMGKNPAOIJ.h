#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EGMGKNPAOIJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x16D3F2F0)

inline static constexpr unsigned int EGMGKNPAOIJ_TypeDefinitionIndex = 83627;

class EGMGKNPAOIJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CJJDGJLHIPG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EGMGKNPAOIJ_TypeDefinitionIndex)->GetStaticField(0x51B50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EGMGKNPAOIJ__CCTOR_OFFSET))();
	}
};
