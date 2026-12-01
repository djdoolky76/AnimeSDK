#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HOOPBDEAOKI__CCTOR_OFFSET UNITYSDK_OFFSET(0x173F7E60)

inline static constexpr unsigned int HOOPBDEAOKI_TypeDefinitionIndex = 75577;

class HOOPBDEAOKI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DDABBKGINAH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HOOPBDEAOKI_TypeDefinitionIndex)->GetStaticField(0x55950);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOOPBDEAOKI__CCTOR_OFFSET))();
	}
};
