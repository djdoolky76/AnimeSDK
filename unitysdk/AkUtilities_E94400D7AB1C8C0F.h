#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class Assembly; }

#define AKUTILITIES_E94400D7AB1C8C0F_ABDAF4F58B75BAFB_OFFSET UNITYSDK_OFFSET(0x619A440)
#define AKUTILITIES_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x619A3F0)
#define AKUTILITIES_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x619A430)

inline static constexpr unsigned int AkUtilities_E94400D7AB1C8C0F_TypeDefinitionIndex = 61699;

class AkUtilities_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::AkUtilities_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::AkUtilities_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(AkUtilities_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x248, 2);
	}
	static ::System::Func_2<::System::Reflection::Assembly*, ::System::Boolean>** StaticGet_EC627F5E31C236D2()
	{
		return (::System::Func_2<::System::Reflection::Assembly*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AkUtilities_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x250, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKUTILITIES_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKUTILITIES_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean ABDAF4F58B75BAFB(::System::Reflection::Assembly* BF834F5665C88EA2)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + AKUTILITIES_E94400D7AB1C8C0F_ABDAF4F58B75BAFB_OFFSET))(this, BF834F5665C88EA2);
	}
};
