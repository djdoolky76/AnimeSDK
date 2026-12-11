#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StellarSeaGalaxyTravelNoteOpenedReportRsp; }
namespace System { template <typename T> class Action_1; }

#define B1906B04F618390C_E94400D7AB1C8C0F_E44EE00A2191B1B8_OFFSET UNITYSDK_OFFSET(0xCCE55D0)
#define B1906B04F618390C_E94400D7AB1C8C0F_E47C9125159CA310_OFFSET UNITYSDK_OFFSET(0xCCE55F0)
#define B1906B04F618390C_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCCE5580)
#define B1906B04F618390C_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCCE55C0)

inline static constexpr unsigned int B1906B04F618390C_E94400D7AB1C8C0F_TypeDefinitionIndex = 16017;

class B1906B04F618390C_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::System::Boolean>** StaticGet_EFC245C3B99298DA()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(B1906B04F618390C_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x101D8, 2);
	}
	static ::B1906B04F618390C_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::B1906B04F618390C_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(B1906B04F618390C_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x101E0, 2);
	}
	static ::System::Action_1<::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp*>** StaticGet_FA5CB05B112F2717()
	{
		return (::System::Action_1<::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp*>**)Il2CppClass::FromTypeDefinitionIndex(B1906B04F618390C_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x101E8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B1906B04F618390C_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1906B04F618390C_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void E44EE00A2191B1B8(::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp*))((::PBYTE)hIl2Cpp + B1906B04F618390C_E94400D7AB1C8C0F_E44EE00A2191B1B8_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void E47C9125159CA310(::System::Boolean EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B1906B04F618390C_E94400D7AB1C8C0F_E47C9125159CA310_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
