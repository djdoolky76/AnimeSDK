#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/BlockTerrainTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define B5F5C1F423ABDA43_B975A9483F9F228A_OFFSET UNITYSDK_OFFSET(0xB01EA70)
#define B5F5C1F423ABDA43_F946BED97B5C52DB_OFFSET UNITYSDK_OFFSET(0xB01EC30)
#define B5F5C1F423ABDA43_FE93414881817ABF_OFFSET UNITYSDK_OFFSET(0xB01E8F0)
#define B5F5C1F423ABDA43__CCTOR_OFFSET UNITYSDK_OFFSET(0xB01ED70)

inline static constexpr unsigned int B5F5C1F423ABDA43_TypeDefinitionIndex = 5932;

struct alignas(8) B5F5C1F423ABDA43
{
	static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*>** StaticGet_B737543459A34A61()
	{
		return (::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*>**)Il2CppClass::FromTypeDefinitionIndex(B5F5C1F423ABDA43_TypeDefinitionIndex)->GetStaticField(0xB8F8, 2);
	}
	::System::Int32 F38CEBF9E63719B8; // 0x10
	::miHoYo::HYG::BlockTerrainTag AF861BD530DB4C30; // 0x14
	::UnityEngine::RectInt A8ED4D0DFAAA0FDA; // 0x18
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* BA86A11C4F305541; // 0x28
	::UnityEngine::Vector2 AE939C7C969D8110; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B5F5C1F423ABDA43__CCTOR_OFFSET))();
	}

	static ::System::Void FE93414881817ABF(::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* BA86A11C4F305541)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + B5F5C1F423ABDA43_FE93414881817ABF_OFFSET))(BA86A11C4F305541);
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* B975A9483F9F228A()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*(*)())((::PBYTE)hIl2Cpp + B5F5C1F423ABDA43_B975A9483F9F228A_OFFSET))();
	}

	/*
	static ::System::Void F946BED97B5C52DB(::System::Collections::Generic::List_1<::B5F5C1F423ABDA43>* AD6144B9A655265E)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::B5F5C1F423ABDA43>*))((::PBYTE)hIl2Cpp + B5F5C1F423ABDA43_F946BED97B5C52DB_OFFSET))(AD6144B9A655265E);
	}
	*/
};
