#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

#define EF039B3DE6D8D804_E94400D7AB1C8C0F_B01328D98DA95A4D_OFFSET UNITYSDK_OFFSET(0xA6E3D20)
#define EF039B3DE6D8D804_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA6E3CF0)
#define EF039B3DE6D8D804_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA6E3D10)

inline static constexpr unsigned int EF039B3DE6D8D804_E94400D7AB1C8C0F_TypeDefinitionIndex = 25740;

class EF039B3DE6D8D804_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::EF039B3DE6D8D804_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::EF039B3DE6D8D804_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(EF039B3DE6D8D804_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA7C8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF039B3DE6D8D804_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF039B3DE6D8D804_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean B01328D98DA95A4D(::miHoYo::HYG::Tile::TVector2Int E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + EF039B3DE6D8D804_E94400D7AB1C8C0F_B01328D98DA95A4D_OFFSET))(this, E3528DD04464D710);
	}
};
