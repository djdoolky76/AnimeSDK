#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define B9B790B5F529F657_E94400D7AB1C8C0F_B6275B9EA3955F75_OFFSET UNITYSDK_OFFSET(0xA6902C0)
#define B9B790B5F529F657_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA690270)
#define B9B790B5F529F657_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA6902B0)

inline static constexpr unsigned int B9B790B5F529F657_E94400D7AB1C8C0F_TypeDefinitionIndex = 25572;

class B9B790B5F529F657_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::B9B790B5F529F657_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::B9B790B5F529F657_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(B9B790B5F529F657_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA6E0, 2);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet_E1C6ADBA5CEE39CF()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(B9B790B5F529F657_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA6E8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B9B790B5F529F657_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9B790B5F529F657_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean B6275B9EA3955F75()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B9B790B5F529F657_E94400D7AB1C8C0F_B6275B9EA3955F75_OFFSET))(this);
	}
};
