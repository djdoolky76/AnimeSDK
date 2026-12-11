#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define F3DE621809852515_E94400D7AB1C8C0F_FB0CABF8C6514EE6_OFFSET UNITYSDK_OFFSET(0xC8F7E90)
#define F3DE621809852515_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC8F7E40)
#define F3DE621809852515_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC8F7E80)

inline static constexpr unsigned int F3DE621809852515_E94400D7AB1C8C0F_TypeDefinitionIndex = 14808;

class F3DE621809852515_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet_FADFC35FDD904196()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(F3DE621809852515_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFCA8, 2);
	}
	static ::F3DE621809852515_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::F3DE621809852515_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(F3DE621809852515_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFCB0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F3DE621809852515_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3DE621809852515_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::String* FB0CABF8C6514EE6()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F3DE621809852515_E94400D7AB1C8C0F_FB0CABF8C6514EE6_OFFSET))(this);
	}
};
