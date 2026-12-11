#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define E75015454C24FEC7_E94400D7AB1C8C0F_E04C1E40FF8F8EC1_OFFSET UNITYSDK_OFFSET(0xC08D3C0)
#define E75015454C24FEC7_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC08D390)
#define E75015454C24FEC7_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC08D3B0)

inline static constexpr unsigned int E75015454C24FEC7_E94400D7AB1C8C0F_TypeDefinitionIndex = 11432;

class E75015454C24FEC7_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet_ECAC4AD6EC3AE142()
	{
		return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(E75015454C24FEC7_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xECC0, 2);
	}
	static ::E75015454C24FEC7_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E75015454C24FEC7_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E75015454C24FEC7_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xECC8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E75015454C24FEC7_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E75015454C24FEC7_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean E04C1E40FF8F8EC1(::System::String* BEFB0C0C19424156)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E75015454C24FEC7_E94400D7AB1C8C0F_E04C1E40FF8F8EC1_OFFSET))(this, BEFB0C0C19424156);
	}
};
