#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System { template <typename T> class Comparison_1; }

#define E2A33A18BC80E044_E94400D7AB1C8C0F_F89C22D66C1535BC_OFFSET UNITYSDK_OFFSET(0xD2B74C0)
#define E2A33A18BC80E044_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xD2B7470)
#define E2A33A18BC80E044_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xD2B74B0)

inline static constexpr unsigned int E2A33A18BC80E044_E94400D7AB1C8C0F_TypeDefinitionIndex = 17883;

class E2A33A18BC80E044_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::miHoYo::HYG::Tile::TVector2Int>** StaticGet_EECB8068973F8302()
	{
		return (::System::Comparison_1<::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(E2A33A18BC80E044_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x108B0, 2);
	}
	static ::E2A33A18BC80E044_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E2A33A18BC80E044_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E2A33A18BC80E044_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x108B8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E2A33A18BC80E044_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2A33A18BC80E044_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 F89C22D66C1535BC(::miHoYo::HYG::Tile::TVector2Int BF834F5665C88EA2, ::miHoYo::HYG::Tile::TVector2Int E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E2A33A18BC80E044_E94400D7AB1C8C0F_F89C22D66C1535BC_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
