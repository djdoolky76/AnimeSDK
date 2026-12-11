#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Localization/LanguageFontType.h"

class A9979F3E3278C69A_B137BA626702645F;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace TMPro { class TMP_FontAsset; }

#define A9979F3E3278C69A_BDB5BDAF1B7052AA_AA3B3EBC81901E99_OFFSET UNITYSDK_OFFSET(0xBFC84A0)
#define A9979F3E3278C69A_BDB5BDAF1B7052AA_B455839C1C527790_OFFSET UNITYSDK_OFFSET(0xBFCC000)
#define A9979F3E3278C69A_BDB5BDAF1B7052AA_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xBFC75C0)
#define A9979F3E3278C69A_BDB5BDAF1B7052AA__CTOR_OFFSET UNITYSDK_OFFSET(0xBFC86B0)

inline static constexpr unsigned int A9979F3E3278C69A_BDB5BDAF1B7052AA_TypeDefinitionIndex = 1223;

class A9979F3E3278C69A_BDB5BDAF1B7052AA : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::TMPro::TMP_FontAsset*, ::System::Object*>* F94C0F02F7B9DC0C; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* A6BF03569886343A; // 0x18
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Localization::LanguageFontType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>* BFF3757627E2C17B; // 0x20
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Localization::LanguageFontType, ::System::Object*>* EFE0D7AB9A726861; // 0x28
	::Proto::LanguageType E51124EF3BBC92A7; // 0x30

	::System::Void _ctor(::Proto::LanguageType E51124EF3BBC92A7)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_BDB5BDAF1B7052AA__CTOR_OFFSET))(this, E51124EF3BBC92A7);
	}

	::A9979F3E3278C69A_B137BA626702645F* B455839C1C527790(::TMPro::TMP_FontAsset* BBDB337DA3C81BD8)
	{
		return ((::A9979F3E3278C69A_B137BA626702645F*(*)(::PVOID, ::TMPro::TMP_FontAsset*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_BDB5BDAF1B7052AA_B455839C1C527790_OFFSET))(this, BBDB337DA3C81BD8);
	}

	::System::Void AA3B3EBC81901E99()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_BDB5BDAF1B7052AA_AA3B3EBC81901E99_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_BDB5BDAF1B7052AA_F9F7B2FD87445509_OFFSET))(this);
	}
};
