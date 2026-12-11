#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EmergencySwitchType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/ButtonPressedInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define A0BCB1EED3AF4833_A54DA4D6C69250F1_OFFSET UNITYSDK_OFFSET(0xCE85E30)
#define A0BCB1EED3AF4833_E7C06EDC12D1F19E_OFFSET UNITYSDK_OFFSET(0xCE85AD0)
#define A0BCB1EED3AF4833_F068024A17B6A04C_OFFSET UNITYSDK_OFFSET(0xCE85CE0)
#define A0BCB1EED3AF4833_F4B6F80C5BA7AE4C_OFFSET UNITYSDK_OFFSET(0xCE860B0)
#define A0BCB1EED3AF4833__CCTOR_OFFSET UNITYSDK_OFFSET(0xCE86200)
#define A0BCB1EED3AF4833__CTOR_OFFSET UNITYSDK_OFFSET(0xCE863E0)

inline static constexpr unsigned int A0BCB1EED3AF4833_TypeDefinitionIndex = 16549;

class A0BCB1EED3AF4833 : public ::System::Object
{
public:
	static ::A0BCB1EED3AF4833** StaticGet_F8D7A7D9B4CE8287()
	{
		return (::A0BCB1EED3AF4833**)Il2CppClass::FromTypeDefinitionIndex(A0BCB1EED3AF4833_TypeDefinitionIndex)->GetStaticField(0xE9D8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::Proto::EmergencySwitchType>** StaticGet_B4CF4A45BE4101ED()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::Proto::EmergencySwitchType>**)Il2CppClass::FromTypeDefinitionIndex(A0BCB1EED3AF4833_TypeDefinitionIndex)->GetStaticField(0xE9E0, 2);
	}
	// static const ::System::UInt32 E0214495E1C18E9E = 0x2A02; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A0BCB1EED3AF4833__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0BCB1EED3AF4833__CTOR_OFFSET))(this);
	}

	static ::System::Boolean E7C06EDC12D1F19E(::miHoYo::HYG::Entities::Entity A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A0BCB1EED3AF4833_E7C06EDC12D1F19E_OFFSET))(A729875DF9D84702);
	}

	::System::Boolean F068024A17B6A04C(::miHoYo::HYG::Entities::ButtonPressedInfo B3024CD6CFE45067)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + A0BCB1EED3AF4833_F068024A17B6A04C_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void F4B6F80C5BA7AE4C(::miHoYo::HYG::Entities::ButtonPressedInfo B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + A0BCB1EED3AF4833_F4B6F80C5BA7AE4C_OFFSET))(this, B3024CD6CFE45067);
	}

	static ::Proto::EmergencySwitchType A54DA4D6C69250F1(::miHoYo::HYG::Entities::ButtonPressedInfo B3024CD6CFE45067)
	{
		return ((::Proto::EmergencySwitchType(*)(::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + A0BCB1EED3AF4833_A54DA4D6C69250F1_OFFSET))(B3024CD6CFE45067);
	}
};
