#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BONEONMJDGO__CCTOR_OFFSET UNITYSDK_OFFSET(0x126C9B20)

inline static constexpr unsigned int BONEONMJDGO_TypeDefinitionIndex = 44857;

class BONEONMJDGO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GABKNCGMKAE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BONEONMJDGO_TypeDefinitionIndex)->GetStaticField(0x45E60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BONEONMJDGO__CCTOR_OFFSET))();
	}
};
