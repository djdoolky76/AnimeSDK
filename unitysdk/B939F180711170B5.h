#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define B939F180711170B5__CCTOR_OFFSET UNITYSDK_OFFSET(0xA9847D0)

inline static constexpr unsigned int B939F180711170B5_TypeDefinitionIndex = 3721;

class B939F180711170B5 : public ::System::Object
{
public:
	static ::Il2CppArray<::miHoYo::HYG::Tile::TVector2Int>** StaticGet_F34661E8A94248AE()
	{
		return (::Il2CppArray<::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(B939F180711170B5_TypeDefinitionIndex)->GetStaticField(0xAC78, 2);
	}
	static ::System::Collections::Generic::Queue_1<::System::ValueTuple_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Int32>>** StaticGet_AECB343668142685()
	{
		return (::System::Collections::Generic::Queue_1<::System::ValueTuple_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(B939F180711170B5_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	static ::System::Collections::Generic::Queue_1<::miHoYo::HYG::Tile::TVector2Int>** StaticGet_F7FBC4DA357C8B60()
	{
		return (::System::Collections::Generic::Queue_1<::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(B939F180711170B5_TypeDefinitionIndex)->GetStaticField(0x0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B939F180711170B5__CCTOR_OFFSET))();
	}
};
