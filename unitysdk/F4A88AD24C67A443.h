#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/MDBClothType.h"

namespace System { class String; }

#define F4A88AD24C67A443_B7DB48198EB9AA0F_OFFSET UNITYSDK_OFFSET(0x881D690)
#define F4A88AD24C67A443_BEA7221E7FB2828B_OFFSET UNITYSDK_OFFSET(0x881DA20)
#define F4A88AD24C67A443__CCTOR_OFFSET UNITYSDK_OFFSET(0x881D4B0)

inline static constexpr unsigned int F4A88AD24C67A443_TypeDefinitionIndex = 19320;

class F4A88AD24C67A443 : public ::System::Object
{
public:
	static ::Il2CppArray<::miHoYo::HYG::Entities::MDBClothType>** StaticGet_FEF786194E014E72()
	{
		return (::Il2CppArray<::miHoYo::HYG::Entities::MDBClothType>**)Il2CppClass::FromTypeDefinitionIndex(F4A88AD24C67A443_TypeDefinitionIndex)->GetStaticField(0x67C8, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_F6D5CDD5E465F27D()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(F4A88AD24C67A443_TypeDefinitionIndex)->GetStaticField(0x67D0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F4A88AD24C67A443__CCTOR_OFFSET))();
	}

	static ::miHoYo::HYG::Entities::MDBClothType B7DB48198EB9AA0F(::System::String* B6716F6EDD10CD38)
	{
		return ((::miHoYo::HYG::Entities::MDBClothType(*)(::System::String*))((::PBYTE)hIl2Cpp + F4A88AD24C67A443_B7DB48198EB9AA0F_OFFSET))(B6716F6EDD10CD38);
	}

	static ::System::String* BEA7221E7FB2828B(::miHoYo::HYG::Entities::MDBClothType F001312809ED3B48)
	{
		return ((::System::String*(*)(::miHoYo::HYG::Entities::MDBClothType))((::PBYTE)hIl2Cpp + F4A88AD24C67A443_BEA7221E7FB2828B_OFFSET))(F001312809ED3B48);
	}
};
