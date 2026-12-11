#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Func_1; }

#define B70F0D775A52A1B6_E94400D7AB1C8C0F_AEECFDF840BBF96F_OFFSET UNITYSDK_OFFSET(0xB2EBA10)
#define B70F0D775A52A1B6_E94400D7AB1C8C0F_EBC5FAAFAA3347EC_OFFSET UNITYSDK_OFFSET(0xB2EB9A0)
#define B70F0D775A52A1B6_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2EB970)
#define B70F0D775A52A1B6_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB2EB990)

inline static constexpr unsigned int B70F0D775A52A1B6_E94400D7AB1C8C0F_TypeDefinitionIndex = 7056;

class B70F0D775A52A1B6_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_1<::UnityEngine::Vector3>** StaticGet_B47679A65F6793B9()
	{
		return (::System::Func_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(B70F0D775A52A1B6_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC160, 2);
	}
	static ::B70F0D775A52A1B6_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::B70F0D775A52A1B6_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(B70F0D775A52A1B6_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC168, 2);
	}
	static ::System::Func_1<::UnityEngine::Vector3>** StaticGet_EE34A4972E67EC5C()
	{
		return (::System::Func_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(B70F0D775A52A1B6_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC170, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B70F0D775A52A1B6_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B70F0D775A52A1B6_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 EBC5FAAFAA3347EC()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + B70F0D775A52A1B6_E94400D7AB1C8C0F_EBC5FAAFAA3347EC_OFFSET))(this);
	}

	::UnityEngine::Vector3 AEECFDF840BBF96F()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + B70F0D775A52A1B6_E94400D7AB1C8C0F_AEECFDF840BBF96F_OFFSET))(this);
	}
};
