#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B9027751600E8F0D.h"
#include "unitysdk/miHoYo/HYG/Tile/TransformData.h"

namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Zone { class EntityCellZoneData; }

#define A45D85A6370D23E1_B952A9D55769BEC5_OFFSET UNITYSDK_OFFSET(0xAA437B0)
#define A45D85A6370D23E1_E64BA73EC427D1ED_OFFSET UNITYSDK_OFFSET(0xAA43920)
#define A45D85A6370D23E1_EA1FDF2730919C70_OFFSET UNITYSDK_OFFSET(0xAA43AE0)
#define A45D85A6370D23E1_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xAA440B0)
#define A45D85A6370D23E1_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xAA43980)
#define A45D85A6370D23E1__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA44050)
#define A45D85A6370D23E1__CTOR_OFFSET UNITYSDK_OFFSET(0xAA440A0)

inline static constexpr unsigned int A45D85A6370D23E1_TypeDefinitionIndex = 3827;

class A45D85A6370D23E1 : public ::B9027751600E8F0D
{
public:
	static ::miHoYo::HYG::Tile::TransformData* StaticGet_A9B543FB0CE9D405()
	{
		return (::miHoYo::HYG::Tile::TransformData*)Il2CppClass::FromTypeDefinitionIndex(A45D85A6370D23E1_TypeDefinitionIndex)->GetStaticField(0x78E0, 1);
	}
	// static const ::System::String* B186168E594BC3C2; // 0x0
	::UnityEngine::Material* A7308834EADD2E7A; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A45D85A6370D23E1__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A45D85A6370D23E1__CTOR_OFFSET))(this);
	}

	::System::Void B952A9D55769BEC5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A45D85A6370D23E1_B952A9D55769BEC5_OFFSET))(this);
	}

	::miHoYo::HYG::Zone::EntityCellZoneData* E64BA73EC427D1ED()
	{
		return ((::miHoYo::HYG::Zone::EntityCellZoneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + A45D85A6370D23E1_E64BA73EC427D1ED_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A45D85A6370D23E1_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void EA1FDF2730919C70()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A45D85A6370D23E1_EA1FDF2730919C70_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A45D85A6370D23E1_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
