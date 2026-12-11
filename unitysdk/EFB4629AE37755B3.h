#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HabitatExtraConditionType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class HabitatTargetExpression; }

#define EFB4629AE37755B3_AA64283DDAA73909_OFFSET UNITYSDK_OFFSET(0x9E49180)
#define EFB4629AE37755B3_EB66DCB71D8B799F_OFFSET UNITYSDK_OFFSET(0x9E49080)
#define EFB4629AE37755B3_EC7B0A389A9B80EA_OFFSET UNITYSDK_OFFSET(0x9E49190)
#define EFB4629AE37755B3_EE8B346B7DAA81D8_OFFSET UNITYSDK_OFFSET(0x9E49090)
#define EFB4629AE37755B3_F1B981990E0A91FE_OFFSET UNITYSDK_OFFSET(0x9E490A0)
#define EFB4629AE37755B3__CTOR_OFFSET UNITYSDK_OFFSET(0x9E490B0)

inline static constexpr unsigned int EFB4629AE37755B3_TypeDefinitionIndex = 23156;

class EFB4629AE37755B3 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatTargetExpression*>* AEB84A13B02C0F35; // 0x10
	::System::String* ECABAF59A71CE8FF; // 0x18
	::miHoYo::HYG::HabitatExtraConditionType AD7345983851604C; // 0x20

	::System::Void _ctor(::System::String* E65F6A9A75329EE3, ::miHoYo::HYG::HabitatExtraConditionType F001312809ED3B48, ::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatTargetExpression*>* F1BF7D65EA817F4B)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::HabitatExtraConditionType, ::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatTargetExpression*>*))((::PBYTE)hIl2Cpp + EFB4629AE37755B3__CTOR_OFFSET))(this, E65F6A9A75329EE3, F001312809ED3B48, F1BF7D65EA817F4B);
	}

	::miHoYo::HYG::HabitatExtraConditionType EB66DCB71D8B799F()
	{
		return ((::miHoYo::HYG::HabitatExtraConditionType(*)(::PVOID))((::PBYTE)hIl2Cpp + EFB4629AE37755B3_EB66DCB71D8B799F_OFFSET))(this);
	}

	::System::Void EE8B346B7DAA81D8(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EFB4629AE37755B3_EE8B346B7DAA81D8_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* F1B981990E0A91FE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFB4629AE37755B3_F1B981990E0A91FE_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::HabitatTargetExpression*>* AA64283DDAA73909()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::HabitatTargetExpression*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFB4629AE37755B3_AA64283DDAA73909_OFFSET))(this);
	}

	::System::Void EC7B0A389A9B80EA(::miHoYo::HYG::HabitatExtraConditionType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HabitatExtraConditionType))((::PBYTE)hIl2Cpp + EFB4629AE37755B3_EC7B0A389A9B80EA_OFFSET))(this, E195662459BB85EA);
	}
};
