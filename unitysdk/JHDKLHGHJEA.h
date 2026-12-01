#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JHDKLHGHJEA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C3BEB40)

inline static constexpr unsigned int JHDKLHGHJEA_TypeDefinitionIndex = 56419;

class JHDKLHGHJEA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OGHABKOKGCB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JHDKLHGHJEA_TypeDefinitionIndex)->GetStaticField(0x4F510);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JHDKLHGHJEA__CCTOR_OFFSET))();
	}
};
