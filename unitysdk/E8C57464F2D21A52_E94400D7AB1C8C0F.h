#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define E8C57464F2D21A52_E94400D7AB1C8C0F_B7C431C363483859_OFFSET UNITYSDK_OFFSET(0xD3A9830)
#define E8C57464F2D21A52_E94400D7AB1C8C0F_E38BED4CAA15BB67_OFFSET UNITYSDK_OFFSET(0xD3A9800)
#define E8C57464F2D21A52_E94400D7AB1C8C0F_F0010424D9121F6D_OFFSET UNITYSDK_OFFSET(0xD3A97D0)
#define E8C57464F2D21A52_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xD3A9780)
#define E8C57464F2D21A52_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xD3A97C0)

inline static constexpr unsigned int E8C57464F2D21A52_E94400D7AB1C8C0F_TypeDefinitionIndex = 18272;

class E8C57464F2D21A52_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::E8C57464F2D21A52_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E8C57464F2D21A52_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E8C57464F2D21A52_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10B08, 2);
	}
	static ::System::Func_1<::System::String*>** StaticGet_E617E6D29E56C4F6()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(E8C57464F2D21A52_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10B10, 2);
	}
	static ::System::Func_1<::System::String*>** StaticGet_AACA16B08013E7BB()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(E8C57464F2D21A52_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10B18, 2);
	}
	static ::System::Func_1<::System::String*>** StaticGet_E6E4D391B6E47629()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(E8C57464F2D21A52_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10B20, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E8C57464F2D21A52_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E8C57464F2D21A52_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::String* F0010424D9121F6D()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E8C57464F2D21A52_E94400D7AB1C8C0F_F0010424D9121F6D_OFFSET))(this);
	}

	::System::String* E38BED4CAA15BB67()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E8C57464F2D21A52_E94400D7AB1C8C0F_E38BED4CAA15BB67_OFFSET))(this);
	}

	::System::String* B7C431C363483859()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E8C57464F2D21A52_E94400D7AB1C8C0F_B7C431C363483859_OFFSET))(this);
	}
};
