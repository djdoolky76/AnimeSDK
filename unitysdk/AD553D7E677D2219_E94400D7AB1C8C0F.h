#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractInfo.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AD553D7E677D2219_E94400D7AB1C8C0F_AB443433381D010A_OFFSET UNITYSDK_OFFSET(0xCD92830)
#define AD553D7E677D2219_E94400D7AB1C8C0F_ACF1E3E0B2EAACE6_OFFSET UNITYSDK_OFFSET(0xCD925E0)
#define AD553D7E677D2219_E94400D7AB1C8C0F_ADCDA47457B15704_OFFSET UNITYSDK_OFFSET(0xCD92580)
#define AD553D7E677D2219_E94400D7AB1C8C0F_BD88F631F8786A4B_OFFSET UNITYSDK_OFFSET(0xCD92650)
#define AD553D7E677D2219_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCD92550)
#define AD553D7E677D2219_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCD92570)

inline static constexpr unsigned int AD553D7E677D2219_E94400D7AB1C8C0F_TypeDefinitionIndex = 16216;

class AD553D7E677D2219_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::AD553D7E677D2219_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::AD553D7E677D2219_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(AD553D7E677D2219_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10300, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AD553D7E677D2219_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>* ADCDA47457B15704()
	{
		return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E94400D7AB1C8C0F_ADCDA47457B15704_OFFSET))(this);
	}

	::System::Void ACF1E3E0B2EAACE6(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>* BFC417C0173F5AE6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>*))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E94400D7AB1C8C0F_ACF1E3E0B2EAACE6_OFFSET))(this, BFC417C0173F5AE6);
	}

	::System::Int32 BD88F631F8786A4B(::System::ValueTuple_2<::miHoYo::HYG::Entities::Entity, ::System::Single> EFF1A49B2A0B062F, ::System::ValueTuple_2<::miHoYo::HYG::Entities::Entity, ::System::Single> B2FA2A8D8BA6CCE4)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::miHoYo::HYG::Entities::Entity, ::System::Single>, ::System::ValueTuple_2<::miHoYo::HYG::Entities::Entity, ::System::Single>))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E94400D7AB1C8C0F_BD88F631F8786A4B_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}

	::System::Int32 AB443433381D010A(::System::Collections::Generic::KeyValuePair_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo> EFF1A49B2A0B062F, ::System::Collections::Generic::KeyValuePair_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo> B2FA2A8D8BA6CCE4)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>, ::System::Collections::Generic::KeyValuePair_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E94400D7AB1C8C0F_AB443433381D010A_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}
};
