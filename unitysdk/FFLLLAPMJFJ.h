#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FFLLLAPMJFJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A80610)

inline static constexpr unsigned int FFLLLAPMJFJ_TypeDefinitionIndex = 46490;

class FFLLLAPMJFJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NHOJJKMKFOE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FFLLLAPMJFJ_TypeDefinitionIndex)->GetStaticField(0x487B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFLLLAPMJFJ__CCTOR_OFFSET))();
	}
};
