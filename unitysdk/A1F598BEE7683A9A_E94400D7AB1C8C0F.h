#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define A1F598BEE7683A9A_E94400D7AB1C8C0F_B1FA066561975CDD_OFFSET UNITYSDK_OFFSET(0xC6D6250)
#define A1F598BEE7683A9A_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC6D6200)
#define A1F598BEE7683A9A_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC6D6240)

inline static constexpr unsigned int A1F598BEE7683A9A_E94400D7AB1C8C0F_TypeDefinitionIndex = 13843;

class A1F598BEE7683A9A_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet_BF69994AE3546C51()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A1F598BEE7683A9A_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF8A8, 2);
	}
	static ::A1F598BEE7683A9A_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A1F598BEE7683A9A_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A1F598BEE7683A9A_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF8B0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A1F598BEE7683A9A_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1F598BEE7683A9A_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::String* B1FA066561975CDD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A1F598BEE7683A9A_E94400D7AB1C8C0F_B1FA066561975CDD_OFFSET))(this);
	}
};
