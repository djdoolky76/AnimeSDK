#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define A0B973D0ACCD8460_E94400D7AB1C8C0F_A9C0F64EA4319362_OFFSET UNITYSDK_OFFSET(0xBE8C370)
#define A0B973D0ACCD8460_E94400D7AB1C8C0F_FF989A5B268A8D75_OFFSET UNITYSDK_OFFSET(0xBE8C3A0)
#define A0B973D0ACCD8460_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBE8C320)
#define A0B973D0ACCD8460_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBE8C360)

inline static constexpr unsigned int A0B973D0ACCD8460_E94400D7AB1C8C0F_TypeDefinitionIndex = 10987;

class A0B973D0ACCD8460_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet_B7C441F54EF6947D()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A0B973D0ACCD8460_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD220, 2);
	}
	static ::A0B973D0ACCD8460_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A0B973D0ACCD8460_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A0B973D0ACCD8460_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD228, 2);
	}
	static ::System::Func_1<::System::String*>** StaticGet_EFC245C3B99298DA()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A0B973D0ACCD8460_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD230, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::String* A9C0F64EA4319362()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E94400D7AB1C8C0F_A9C0F64EA4319362_OFFSET))(this);
	}

	::System::String* FF989A5B268A8D75()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E94400D7AB1C8C0F_FF989A5B268A8D75_OFFSET))(this);
	}
};
