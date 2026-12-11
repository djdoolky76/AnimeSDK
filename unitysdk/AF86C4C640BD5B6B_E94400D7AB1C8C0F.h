#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { template <typename T> class Action_1; }

#define AF86C4C640BD5B6B_E94400D7AB1C8C0F_AADCF80B078E9CB5_OFFSET UNITYSDK_OFFSET(0xCBB5150)
#define AF86C4C640BD5B6B_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCBB5100)
#define AF86C4C640BD5B6B_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCBB5140)

inline static constexpr unsigned int AF86C4C640BD5B6B_E94400D7AB1C8C0F_TypeDefinitionIndex = 15564;

class AF86C4C640BD5B6B_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>** StaticGet_A68646B7CF9B8FDA()
	{
		return (::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>**)Il2CppClass::FromTypeDefinitionIndex(AF86C4C640BD5B6B_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x100E8, 2);
	}
	static ::AF86C4C640BD5B6B_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::AF86C4C640BD5B6B_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(AF86C4C640BD5B6B_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x100F0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AF86C4C640BD5B6B_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF86C4C640BD5B6B_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void AADCF80B078E9CB5(::miHoYo::HYG::ATL::ATLEndInfo A196CEEDD1D3220D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + AF86C4C640BD5B6B_E94400D7AB1C8C0F_AADCF80B078E9CB5_OFFSET))(this, A196CEEDD1D3220D);
	}
};
