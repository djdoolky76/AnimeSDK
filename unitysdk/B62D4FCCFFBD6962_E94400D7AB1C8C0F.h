#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Dyeing { class HairAssetData; }

#define B62D4FCCFFBD6962_E94400D7AB1C8C0F_A9F42FB38039AB94_OFFSET UNITYSDK_OFFSET(0xD5309B0)
#define B62D4FCCFFBD6962_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xD530960)
#define B62D4FCCFFBD6962_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xD5309A0)

inline static constexpr unsigned int B62D4FCCFFBD6962_E94400D7AB1C8C0F_TypeDefinitionIndex = 18982;

class B62D4FCCFFBD6962_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::B62D4FCCFFBD6962_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::B62D4FCCFFBD6962_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(B62D4FCCFFBD6962_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10DB0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B62D4FCCFFBD6962_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B62D4FCCFFBD6962_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::Dyeing::HairAssetData* A9F42FB38039AB94(::System::UInt32 F91819856C862CCF)
	{
		return ((::miHoYo::HYG::Dyeing::HairAssetData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B62D4FCCFFBD6962_E94400D7AB1C8C0F_A9F42FB38039AB94_OFFSET))(this, F91819856C862CCF);
	}
};
