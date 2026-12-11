#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define B1A87B895AF1C102_ED603EA7A11B44B4_OFFSET UNITYSDK_OFFSET(0xA6C1A30)
#define B1A87B895AF1C102__CCTOR_OFFSET UNITYSDK_OFFSET(0xA6C1EE0)

inline static constexpr unsigned int B1A87B895AF1C102_TypeDefinitionIndex = 25682;

class B1A87B895AF1C102 : public ::System::Object
{
public:
	static ::System::Single* StaticGet_AB1E17F32C552F5A()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(B1A87B895AF1C102_TypeDefinitionIndex)->GetStaticField(0x767C, 1);
	}
	static ::System::Single* StaticGet_EF52D350989FEA1B()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(B1A87B895AF1C102_TypeDefinitionIndex)->GetStaticField(0x7680, 1);
	}
	static ::System::Single* StaticGet_E63751D797CC718A()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(B1A87B895AF1C102_TypeDefinitionIndex)->GetStaticField(0x7684, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B1A87B895AF1C102__CCTOR_OFFSET))();
	}

	static ::System::Boolean ED603EA7A11B44B4(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B1A87B895AF1C102_ED603EA7A11B44B4_OFFSET))(F9EF1CDB5AE4F0DF);
	}
};
