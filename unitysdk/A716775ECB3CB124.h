#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

class E83645CA24394BC4;
namespace miHoYo::HYG::Audio { template <typename T1, typename T2> class OptimizedLimitedSizeDictionary_2; }

#define A716775ECB3CB124_BA041B79FC042123_OFFSET UNITYSDK_OFFSET(0xC690C00)
#define A716775ECB3CB124_BF47388B863C3301_OFFSET UNITYSDK_OFFSET(0xC690CC0)
#define A716775ECB3CB124_F850D48D432D9C43_OFFSET UNITYSDK_OFFSET(0xC691090)
#define A716775ECB3CB124__CTOR_OFFSET UNITYSDK_OFFSET(0xC690EC0)

inline static constexpr unsigned int A716775ECB3CB124_TypeDefinitionIndex = 13731;

class A716775ECB3CB124 : public ::System::Object
{
public:
	static ::A716775ECB3CB124** StaticGet_BB69D094D23CE0D9()
	{
		return (::A716775ECB3CB124**)Il2CppClass::FromTypeDefinitionIndex(A716775ECB3CB124_TypeDefinitionIndex)->GetStaticField(0xF7A8, 2);
	}
	::E83645CA24394BC4* A21D9A056F4CC176; // 0x10
	::miHoYo::HYG::Audio::OptimizedLimitedSizeDictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Vector3>* AB219AE46359930A; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A716775ECB3CB124__CTOR_OFFSET))(this);
	}

	::System::Void BA041B79FC042123()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A716775ECB3CB124_BA041B79FC042123_OFFSET))(this);
	}

	static ::A716775ECB3CB124* BF47388B863C3301()
	{
		return ((::A716775ECB3CB124*(*)())((::PBYTE)hIl2Cpp + A716775ECB3CB124_BF47388B863C3301_OFFSET))();
	}

	::UnityEngine::Vector3 F850D48D432D9C43(::miHoYo::HYG::Tile::TVector2Int ACB98EC838B737B8, ::System::Boolean E306E2A3B0C919B4)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::System::Boolean))((::PBYTE)hIl2Cpp + A716775ECB3CB124_F850D48D432D9C43_OFFSET))(this, ACB98EC838B737B8, E306E2A3B0C919B4);
	}
};
