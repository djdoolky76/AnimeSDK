#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/KMPull/KMTextMapSheet.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BB24C9B29589C0BD__CCTOR_OFFSET UNITYSDK_OFFSET(0xC1890C0)

inline static constexpr unsigned int BB24C9B29589C0BD_TypeDefinitionIndex = 11797;

class BB24C9B29589C0BD : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::KMPull::KMTextMapSheet, ::System::String*>** StaticGet_F8363E5BC3689A11()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::KMPull::KMTextMapSheet, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BB24C9B29589C0BD_TypeDefinitionIndex)->GetStaticField(0xEEC0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BB24C9B29589C0BD__CCTOR_OFFSET))();
	}
};
