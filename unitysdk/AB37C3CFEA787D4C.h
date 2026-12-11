#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/KMPull/KMTextMapType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AB37C3CFEA787D4C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB133260)

inline static constexpr unsigned int AB37C3CFEA787D4C_TypeDefinitionIndex = 6437;

class AB37C3CFEA787D4C : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::KMPull::KMTextMapType, ::System::String*>** StaticGet_A84B0165031B2C82()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::KMPull::KMTextMapType, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AB37C3CFEA787D4C_TypeDefinitionIndex)->GetStaticField(0xBBD0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AB37C3CFEA787D4C__CCTOR_OFFSET))();
	}
};
