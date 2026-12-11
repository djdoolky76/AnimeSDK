#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HYGMirrorProxy;
namespace System { template <typename T> class Comparison_1; }

#define HYGMIRRORREFLECTANT_E94400D7AB1C8C0F_F94CF6AF21AA7C8C_OFFSET UNITYSDK_OFFSET(0xC026460)
#define HYGMIRRORREFLECTANT_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC026410)
#define HYGMIRRORREFLECTANT_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC026450)

inline static constexpr unsigned int HYGMirrorReflectant_E94400D7AB1C8C0F_TypeDefinitionIndex = 11321;

class HYGMirrorReflectant_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::HYGMirrorProxy*>** StaticGet_A7AEAE81ECC11FE9()
	{
		return (::System::Comparison_1<::HYGMirrorProxy*>**)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorReflectant_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xEB78, 2);
	}
	static ::HYGMirrorReflectant_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::HYGMirrorReflectant_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorReflectant_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xEB80, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 F94CF6AF21AA7C8C(::HYGMirrorProxy* E81C8E04F1A5B192, ::HYGMirrorProxy* E7C7C4CD45C4F534)
	{
		return ((::System::Int32(*)(::PVOID, ::HYGMirrorProxy*, ::HYGMirrorProxy*))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_E94400D7AB1C8C0F_F94CF6AF21AA7C8C_OFFSET))(this, E81C8E04F1A5B192, E7C7C4CD45C4F534);
	}
};
