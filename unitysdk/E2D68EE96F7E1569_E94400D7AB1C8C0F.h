#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

#define E2D68EE96F7E1569_E94400D7AB1C8C0F_F2CBE78DEB75C300_OFFSET UNITYSDK_OFFSET(0xA423DC0)
#define E2D68EE96F7E1569_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA423D90)
#define E2D68EE96F7E1569_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA423DB0)

inline static constexpr unsigned int E2D68EE96F7E1569_E94400D7AB1C8C0F_TypeDefinitionIndex = 24858;

class E2D68EE96F7E1569_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::E2D68EE96F7E1569_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E2D68EE96F7E1569_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E2D68EE96F7E1569_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA2E0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E2D68EE96F7E1569_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2D68EE96F7E1569_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean F2CBE78DEB75C300(::miHoYo::HYG::Tile::TVector2Int E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E2D68EE96F7E1569_E94400D7AB1C8C0F_F2CBE78DEB75C300_OFFSET))(this, E3528DD04464D710);
	}
};
