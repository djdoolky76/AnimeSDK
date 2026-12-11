#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/TileCollector.h"
#include "unitysdk/B6C0E97B6B4E479B.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace miHoYo::HYG::Tile { class TileConfigData; }

#define B6C52A927B0C5587_A21A170C84802C8A_OFFSET UNITYSDK_OFFSET(0xAB0A750)
#define B6C52A927B0C5587_A2C191672C83B6D2_OFFSET UNITYSDK_OFFSET(0xAB0A2E0)
#define B6C52A927B0C5587_BB7B7663F6851D79_OFFSET UNITYSDK_OFFSET(0xAB0A440)
#define B6C52A927B0C5587_EB972B6AAD9FC556_OFFSET UNITYSDK_OFFSET(0xAB0A600)
#define B6C52A927B0C5587_EC371164A2688CA0_OFFSET UNITYSDK_OFFSET(0xAB0A6B0)
#define B6C52A927B0C5587_F0C30DC77898A84A_OFFSET UNITYSDK_OFFSET(0xAB0A160)
#define B6C52A927B0C5587_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xAB0A2F0)
#define B6C52A927B0C5587_F0F87D6872F231F8_OFFSET UNITYSDK_OFFSET(0xAB0A5F0)
#define B6C52A927B0C5587__CTOR_OFFSET UNITYSDK_OFFSET(0xAB0A430)

inline static constexpr unsigned int B6C52A927B0C5587_TypeDefinitionIndex = 4103;

class B6C52A927B0C5587 : public ::miHoYo::HYG::TileCollector
{
public:
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* E58057ED69A98D17; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6C52A927B0C5587__CTOR_OFFSET))(this);
	}

	::System::Void F0C30DC77898A84A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6C52A927B0C5587_F0C30DC77898A84A_OFFSET))(this);
	}

	::System::Void A2C191672C83B6D2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6C52A927B0C5587_A2C191672C83B6D2_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6C52A927B0C5587_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void BB7B7663F6851D79(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::B6C0E97B6B4E479B F541082FC40D39FC, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::miHoYo::HYG::Tile::TileConfigData* B10646D4C73430F7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B, ::miHoYo::HYG::Tile::TileFeature, ::miHoYo::HYG::Tile::TileConfigData*))((::PBYTE)hIl2Cpp + B6C52A927B0C5587_BB7B7663F6851D79_OFFSET))(this, B5F9B0D59C9B2BF4, F541082FC40D39FC, A1B5E57D0813E720, B10646D4C73430F7);
	}

	::System::Void F0F87D6872F231F8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6C52A927B0C5587_F0F87D6872F231F8_OFFSET))(this);
	}

	::System::Void EB972B6AAD9FC556()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6C52A927B0C5587_EB972B6AAD9FC556_OFFSET))(this);
	}

	::System::Void EC371164A2688CA0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6C52A927B0C5587_EC371164A2688CA0_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>* A21A170C84802C8A()
	{
		return ((::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B6C52A927B0C5587_A21A170C84802C8A_OFFSET))(this);
	}
};
