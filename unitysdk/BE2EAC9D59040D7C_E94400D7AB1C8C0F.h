#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

#define BE2EAC9D59040D7C_E94400D7AB1C8C0F_B01328D98DA95A4D_OFFSET UNITYSDK_OFFSET(0xC442240)
#define BE2EAC9D59040D7C_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC442210)
#define BE2EAC9D59040D7C_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC442230)

inline static constexpr unsigned int BE2EAC9D59040D7C_E94400D7AB1C8C0F_TypeDefinitionIndex = 12947;

class BE2EAC9D59040D7C_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::BE2EAC9D59040D7C_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::BE2EAC9D59040D7C_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(BE2EAC9D59040D7C_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF1E0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BE2EAC9D59040D7C_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2EAC9D59040D7C_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean B01328D98DA95A4D(::miHoYo::HYG::Tile::TVector2Int E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + BE2EAC9D59040D7C_E94400D7AB1C8C0F_B01328D98DA95A4D_OFFSET))(this, E3528DD04464D710);
	}
};
