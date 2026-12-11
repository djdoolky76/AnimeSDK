#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/ProceduralBeachSlopeRenderer.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define B01FC3B958501D59_A0BB3033C2A1903E_OFFSET UNITYSDK_OFFSET(0xC132790)
#define B01FC3B958501D59_B1F27E3FA1A9B6C7_OFFSET UNITYSDK_OFFSET(0xC132FD0)
#define B01FC3B958501D59_B674C76F6BD6F073_OFFSET UNITYSDK_OFFSET(0xC133BC0)
#define B01FC3B958501D59_E2D9C26AE4195AEB_OFFSET UNITYSDK_OFFSET(0xC134160)
#define B01FC3B958501D59_E48E0CDF6E47F7E4_OFFSET UNITYSDK_OFFSET(0xC132E10)
#define B01FC3B958501D59_E7AEEDFE458C358D_OFFSET UNITYSDK_OFFSET(0xC132960)
#define B01FC3B958501D59_E8DF3C205AFDCFF5_OFFSET UNITYSDK_OFFSET(0xC133490)
#define B01FC3B958501D59_F0C30DC77898A84A_OFFSET UNITYSDK_OFFSET(0xC1340C0)
#define B01FC3B958501D59_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xC133E20)
#define B01FC3B958501D59_F76C93381B04EB35_OFFSET UNITYSDK_OFFSET(0xC133C70)
#define B01FC3B958501D59_FACE5B34981E398C_OFFSET UNITYSDK_OFFSET(0xC133EC0)
#define B01FC3B958501D59__CTOR_OFFSET UNITYSDK_OFFSET(0xC133AF0)

inline static constexpr unsigned int B01FC3B958501D59_TypeDefinitionIndex = 11673;

class B01FC3B958501D59 : public ::miHoYo::HYG::Tile::ProceduralBeachSlopeRenderer
{
public:
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* F7237B9331F1B1D6; // 0x30
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Object*>* FC1AF0085BC105F1; // 0x38

	::System::Void _ctor(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + B01FC3B958501D59__CTOR_OFFSET))(this, F40299133D2841E7);
	}

	::System::Void A0BB3033C2A1903E(::UnityEngine::RectInt E1F71BCD376D4E15)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + B01FC3B958501D59_A0BB3033C2A1903E_OFFSET))(this, E1F71BCD376D4E15);
	}

	::System::Void E48E0CDF6E47F7E4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B01FC3B958501D59_E48E0CDF6E47F7E4_OFFSET))(this);
	}

	::System::Void B1F27E3FA1A9B6C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B01FC3B958501D59_B1F27E3FA1A9B6C7_OFFSET))(this);
	}

	::System::Void E8DF3C205AFDCFF5(::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>* B4B27C462AFCD8FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + B01FC3B958501D59_E8DF3C205AFDCFF5_OFFSET))(this, B4B27C462AFCD8FA);
	}

	::System::Void B674C76F6BD6F073()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B01FC3B958501D59_B674C76F6BD6F073_OFFSET))(this);
	}

	::System::Void E7AEEDFE458C358D(::UnityEngine::RectInt E1F71BCD376D4E15)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + B01FC3B958501D59_E7AEEDFE458C358D_OFFSET))(this, E1F71BCD376D4E15);
	}

	::System::Void F76C93381B04EB35()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B01FC3B958501D59_F76C93381B04EB35_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B01FC3B958501D59_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void FACE5B34981E398C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B01FC3B958501D59_FACE5B34981E398C_OFFSET))(this);
	}

	::System::Void F0C30DC77898A84A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B01FC3B958501D59_F0C30DC77898A84A_OFFSET))(this);
	}

	::System::Void E2D9C26AE4195AEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B01FC3B958501D59_E2D9C26AE4195AEB_OFFSET))(this);
	}
};
