#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/ProceduralBeachSlopeRenderer.h"
#include "unitysdk/miHoYo/HYG/Tile/ProceduralBeachSlopeRenderer_PatchRetentionStrategy.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IComparer_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define E1C0B6C9AAE6F081_A0BB3033C2A1903E_OFFSET UNITYSDK_OFFSET(0x8E5DE60)
#define E1C0B6C9AAE6F081_A42A9DAE90A06364_OFFSET UNITYSDK_OFFSET(0x8E5D1D0)
#define E1C0B6C9AAE6F081_B1F27E3FA1A9B6C7_OFFSET UNITYSDK_OFFSET(0x8E5E0F0)
#define E1C0B6C9AAE6F081_B24B6C7957BCAF02_OFFSET UNITYSDK_OFFSET(0x8E5DA10)
#define E1C0B6C9AAE6F081_B674C76F6BD6F073_OFFSET UNITYSDK_OFFSET(0x8E5F0A0)
#define E1C0B6C9AAE6F081_B6796AD79D685E68_OFFSET UNITYSDK_OFFSET(0x8E5D650)
#define E1C0B6C9AAE6F081_E2D9C26AE4195AEB_OFFSET UNITYSDK_OFFSET(0x8E5EEF0)
#define E1C0B6C9AAE6F081_E48E0CDF6E47F7E4_OFFSET UNITYSDK_OFFSET(0x8E5DF30)
#define E1C0B6C9AAE6F081_E8DF3C205AFDCFF5_OFFSET UNITYSDK_OFFSET(0x8E5E890)
#define E1C0B6C9AAE6F081_F0C30DC77898A84A_OFFSET UNITYSDK_OFFSET(0x8E5DDC0)
#define E1C0B6C9AAE6F081_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0x8E5D7E0)
#define E1C0B6C9AAE6F081_F76C93381B04EB35_OFFSET UNITYSDK_OFFSET(0x8E5D020)
#define E1C0B6C9AAE6F081_FACE5B34981E398C_OFFSET UNITYSDK_OFFSET(0x8E5DBA0)
#define E1C0B6C9AAE6F081__CCTOR_OFFSET UNITYSDK_OFFSET(0x8E5FE60)
#define E1C0B6C9AAE6F081__CTOR_OFFSET UNITYSDK_OFFSET(0x8E5D3A0)

inline static constexpr unsigned int E1C0B6C9AAE6F081_TypeDefinitionIndex = 21542;

class E1C0B6C9AAE6F081 : public ::miHoYo::HYG::Tile::ProceduralBeachSlopeRenderer
{
public:
	static ::System::Int32* StaticGet_FA0E81769612644E()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E1C0B6C9AAE6F081_TypeDefinitionIndex)->GetStaticField(0x64E0, 1);
	}
	static ::System::Int32* StaticGet_A03D716B0E1F5574()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E1C0B6C9AAE6F081_TypeDefinitionIndex)->GetStaticField(0x64E4, 1);
	}
	static ::System::Int32* StaticGet_A36D04693DDDDE69()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E1C0B6C9AAE6F081_TypeDefinitionIndex)->GetStaticField(0x64E8, 1);
	}
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Object*>* FC1AF0085BC105F1; // 0x30
	::System::Collections::Generic::IComparer_1<::miHoYo::HYG::Tile::TVector2Int>* BDFFD02C5C6F472B; // 0x38
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* A73A3E7A9EB6ECE4; // 0x40
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* F7237B9331F1B1D6; // 0x48
	::System::Collections::Generic::IComparer_1<::miHoYo::HYG::Tile::TVector2Int>* FC9B62C5D160A7CF; // 0x50
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* F5020427B0D60EDD; // 0x58
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* E0496136C88B94BE; // 0x60
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* BE5E2E5C4A86EB1E; // 0x68
	::miHoYo::HYG::Tile::TVector2Int E74DA9B39F71FA15; // 0x70

	::System::Void _ctor(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081__CTOR_OFFSET))(this, F40299133D2841E7);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081__CCTOR_OFFSET))();
	}

	::System::Void F76C93381B04EB35()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081_F76C93381B04EB35_OFFSET))(this);
	}

	static ::miHoYo::HYG::Tile::ProceduralBeachSlopeRenderer_PatchRetentionStrategy A42A9DAE90A06364(::miHoYo::HYG::Tile::TVector2Int FB14A895840DD622, ::miHoYo::HYG::Tile::TVector2Int A290B3BA308777C8)
	{
		return ((::miHoYo::HYG::Tile::ProceduralBeachSlopeRenderer_PatchRetentionStrategy(*)(::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081_A42A9DAE90A06364_OFFSET))(FB14A895840DD622, A290B3BA308777C8);
	}

	::System::Void B6796AD79D685E68(::miHoYo::HYG::Tile::TVector2Int AC95F24CDEA4954C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081_B6796AD79D685E68_OFFSET))(this, AC95F24CDEA4954C);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void B24B6C7957BCAF02(::miHoYo::HYG::Tile::TVector2Int AC95F24CDEA4954C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081_B24B6C7957BCAF02_OFFSET))(this, AC95F24CDEA4954C);
	}

	::System::Void FACE5B34981E398C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081_FACE5B34981E398C_OFFSET))(this);
	}

	::System::Void F0C30DC77898A84A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081_F0C30DC77898A84A_OFFSET))(this);
	}

	::System::Void A0BB3033C2A1903E(::UnityEngine::RectInt E1F71BCD376D4E15)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081_A0BB3033C2A1903E_OFFSET))(this, E1F71BCD376D4E15);
	}

	::System::Void E48E0CDF6E47F7E4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081_E48E0CDF6E47F7E4_OFFSET))(this);
	}

	::System::Void E8DF3C205AFDCFF5(::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>* B4B27C462AFCD8FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081_E8DF3C205AFDCFF5_OFFSET))(this, B4B27C462AFCD8FA);
	}

	::System::Void E2D9C26AE4195AEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081_E2D9C26AE4195AEB_OFFSET))(this);
	}

	::System::Void B674C76F6BD6F073()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081_B674C76F6BD6F073_OFFSET))(this);
	}

	::System::Void B1F27E3FA1A9B6C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081_B1F27E3FA1A9B6C7_OFFSET))(this);
	}
};
