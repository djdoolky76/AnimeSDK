#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define A06B55C9F0916CD3_BBCD2F50417FA51F_OFFSET UNITYSDK_OFFSET(0xAB9E990)
#define A06B55C9F0916CD3__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB9EB70)
#define A06B55C9F0916CD3__CTOR_OFFSET UNITYSDK_OFFSET(0xAB9E980)

inline static constexpr unsigned int A06B55C9F0916CD3_TypeDefinitionIndex = 4385;

class A06B55C9F0916CD3 : public ::System::Object
{
public:
	static ::A06B55C9F0916CD3** StaticGet_F8D7A7D9B4CE8287()
	{
		return (::A06B55C9F0916CD3**)Il2CppClass::FromTypeDefinitionIndex(A06B55C9F0916CD3_TypeDefinitionIndex)->GetStaticField(0xB0A8, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A06B55C9F0916CD3__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A06B55C9F0916CD3__CCTOR_OFFSET))();
	}

	::System::Boolean BBCD2F50417FA51F(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + A06B55C9F0916CD3_BBCD2F50417FA51F_OFFSET))(this, F40299133D2841E7, B5F9B0D59C9B2BF4);
	}
};
