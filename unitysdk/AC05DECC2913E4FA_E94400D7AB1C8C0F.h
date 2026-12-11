#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CoffeeRpStartMakeRsp; }
namespace System { template <typename T> class Action_1; }

#define AC05DECC2913E4FA_E94400D7AB1C8C0F_A959BE73E639C40D_OFFSET UNITYSDK_OFFSET(0xB64EEB0)
#define AC05DECC2913E4FA_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB64EE60)
#define AC05DECC2913E4FA_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB64EEA0)

inline static constexpr unsigned int AC05DECC2913E4FA_E94400D7AB1C8C0F_TypeDefinitionIndex = 8320;

class AC05DECC2913E4FA_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::Proto::CoffeeRpStartMakeRsp*>** StaticGet_FFAF0CE8E8524F32()
	{
		return (::System::Action_1<::Proto::CoffeeRpStartMakeRsp*>**)Il2CppClass::FromTypeDefinitionIndex(AC05DECC2913E4FA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC820, 2);
	}
	static ::AC05DECC2913E4FA_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::AC05DECC2913E4FA_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(AC05DECC2913E4FA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC828, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AC05DECC2913E4FA_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC05DECC2913E4FA_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void A959BE73E639C40D(::Proto::CoffeeRpStartMakeRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpStartMakeRsp*))((::PBYTE)hIl2Cpp + AC05DECC2913E4FA_E94400D7AB1C8C0F_A959BE73E639C40D_OFFSET))(this, B211F7802949BF11);
	}
};
