#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Converter_2; }

#define HYGMIRRORPROXY_E94400D7AB1C8C0F_E11E819798FEB3E0_OFFSET UNITYSDK_OFFSET(0xCF96760)
#define HYGMIRRORPROXY_E94400D7AB1C8C0F_F7F7767EF3844A06_OFFSET UNITYSDK_OFFSET(0xCF96750)
#define HYGMIRRORPROXY_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCF96700)
#define HYGMIRRORPROXY_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCF96740)

inline static constexpr unsigned int HYGMirrorProxy_E94400D7AB1C8C0F_TypeDefinitionIndex = 17012;

class HYGMirrorProxy_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::HYGMirrorProxy_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::HYGMirrorProxy_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorProxy_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10550, 2);
	}
	static ::System::Converter_2<::System::Int32, ::System::Single>** StaticGet_B583001C800CC60F()
	{
		return (::System::Converter_2<::System::Int32, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorProxy_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10558, 2);
	}
	static ::System::Converter_2<::System::Int32, ::System::Single>** StaticGet_BBD5B113274BC25F()
	{
		return (::System::Converter_2<::System::Int32, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorProxy_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10560, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Single F7F7767EF3844A06(::System::Int32 EFF1A49B2A0B062F)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_E94400D7AB1C8C0F_F7F7767EF3844A06_OFFSET))(this, EFF1A49B2A0B062F);
	}

	::System::Single E11E819798FEB3E0(::System::Int32 EFF1A49B2A0B062F)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_E94400D7AB1C8C0F_E11E819798FEB3E0_OFFSET))(this, EFF1A49B2A0B062F);
	}
};
