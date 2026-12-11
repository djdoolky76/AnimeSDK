#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class FieldInfo; }

#define FF0A0A8AF2B4B3F5_E94400D7AB1C8C0F_ED5559E0EB6429B4_OFFSET UNITYSDK_OFFSET(0xBE78370)
#define FF0A0A8AF2B4B3F5_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBE78320)
#define FF0A0A8AF2B4B3F5_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBE78360)

inline static constexpr unsigned int FF0A0A8AF2B4B3F5_E94400D7AB1C8C0F_TypeDefinitionIndex = 10961;

class FF0A0A8AF2B4B3F5_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::FF0A0A8AF2B4B3F5_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::FF0A0A8AF2B4B3F5_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(FF0A0A8AF2B4B3F5_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD268, 2);
	}
	static ::System::Func_2<::System::Reflection::FieldInfo*, ::System::Boolean>** StaticGet_BF69994AE3546C51()
	{
		return (::System::Func_2<::System::Reflection::FieldInfo*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FF0A0A8AF2B4B3F5_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD270, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FF0A0A8AF2B4B3F5_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF0A0A8AF2B4B3F5_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean ED5559E0EB6429B4(::System::Reflection::FieldInfo* B3024CD6CFE45067)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + FF0A0A8AF2B4B3F5_E94400D7AB1C8C0F_ED5559E0EB6429B4_OFFSET))(this, B3024CD6CFE45067);
	}
};
