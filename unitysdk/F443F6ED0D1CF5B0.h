#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/BlockTerrainTag.h"
#include "unitysdk/B5F5C1F423ABDA43.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define F443F6ED0D1CF5B0_A1D0E7528AB28329_OFFSET UNITYSDK_OFFSET(0xC154470)
#define F443F6ED0D1CF5B0__CCTOR_OFFSET UNITYSDK_OFFSET(0xC154CE0)

inline static constexpr unsigned int F443F6ED0D1CF5B0_TypeDefinitionIndex = 11749;

class F443F6ED0D1CF5B0 : public ::System::Object
{
public:
	static ::Il2CppArray<::miHoYo::HYG::Tile::TVector2Int>** StaticGet_FF22181BC95C6574()
	{
		return (::Il2CppArray<::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(F443F6ED0D1CF5B0_TypeDefinitionIndex)->GetStaticField(0xED20, 2);
	}
	static ::System::Collections::Generic::Queue_1<::miHoYo::HYG::Tile::TVector2Int>** StaticGet_EAA091187C0E7834()
	{
		return (::System::Collections::Generic::Queue_1<::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(F443F6ED0D1CF5B0_TypeDefinitionIndex)->GetStaticField(0xED28, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>** StaticGet_B098727D36D09E9F()
	{
		return (::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(F443F6ED0D1CF5B0_TypeDefinitionIndex)->GetStaticField(0xED30, 2);
	}
	static ::Il2CppArray<::miHoYo::HYG::Tile::TVector2Int>** StaticGet_F5E009E4AD7DB553()
	{
		return (::Il2CppArray<::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(F443F6ED0D1CF5B0_TypeDefinitionIndex)->GetStaticField(0xED38, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F443F6ED0D1CF5B0__CCTOR_OFFSET))();
	}

	static ::System::Void A1D0E7528AB28329(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* E9DFD71743DB01A3, ::miHoYo::HYG::BlockTerrainTag AF861BD530DB4C30, ::System::Collections::Generic::List_1<::B5F5C1F423ABDA43>* EA4F97DD668BF1E6, ::System::Int32& E5EAE55218B74477, ::System::Boolean AAA049F35AA82881)
	{
		return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>*, ::miHoYo::HYG::BlockTerrainTag, ::System::Collections::Generic::List_1<::B5F5C1F423ABDA43>*, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + F443F6ED0D1CF5B0_A1D0E7528AB28329_OFFSET))(E9DFD71743DB01A3, AF861BD530DB4C30, EA4F97DD668BF1E6, E5EAE55218B74477, AAA049F35AA82881);
	}
};
