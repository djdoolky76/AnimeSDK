#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

class EF3A372B23F295E6;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BC69A79CAA6FB4F3_AA35FCF414CC1220_OFFSET UNITYSDK_OFFSET(0xC289B10)
#define BC69A79CAA6FB4F3__CCTOR_OFFSET UNITYSDK_OFFSET(0xC289C30)

inline static constexpr unsigned int BC69A79CAA6FB4F3_TypeDefinitionIndex = 12130;

class BC69A79CAA6FB4F3 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::EF3A372B23F295E6*>** StaticGet_EAE31126373F6A10()
	{
		return (::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::EF3A372B23F295E6*>**)Il2CppClass::FromTypeDefinitionIndex(BC69A79CAA6FB4F3_TypeDefinitionIndex)->GetStaticField(0xF008, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BC69A79CAA6FB4F3__CCTOR_OFFSET))();
	}

	static ::EF3A372B23F295E6* AA35FCF414CC1220(::Proto::LanguageType F4D425C4C953716C)
	{
		return ((::EF3A372B23F295E6*(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + BC69A79CAA6FB4F3_AA35FCF414CC1220_OFFSET))(F4D425C4C953716C);
	}
};
