#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/GridTileRenderer_RenderUnitRetentionStrategy.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A78DA82386B0F151_B147E8538D7D83A5_A59C3EF7696DD1FD_OFFSET UNITYSDK_OFFSET(0xACF1240)
#define A78DA82386B0F151_B147E8538D7D83A5_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xACEA240)
#define A78DA82386B0F151_B147E8538D7D83A5__CTOR_OFFSET UNITYSDK_OFFSET(0xACEEB90)

inline static constexpr unsigned int A78DA82386B0F151_B147E8538D7D83A5_TypeDefinitionIndex = 4923;

class A78DA82386B0F151_B147E8538D7D83A5 : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* E36BABB1BABE1117; // 0x10
	::System::String* F325BAABE7C68AF8; // 0x18
	::System::Func_1<::System::Int32>* EA8ACFE42A10FBF2; // 0x20
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* A6242716A563829E; // 0x28
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* E05215EEA67EBB44; // 0x30
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* F5B833704D25C787; // 0x38
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* FC6DFDBED1AAFCD8; // 0x40
	::System::Func_1<::System::Int32>* E4994FB142A60C52; // 0x48
	::System::Func_1<::System::Int32>* F4C0899C68AA767F; // 0x50
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* ED0ECBB560FF5101; // 0x58

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Func_1<::System::Int32>* F0671292525957AD, ::System::Func_1<::System::Int32>* A9277212A5C38077, ::System::Func_1<::System::Int32>* FF70D1DD24249FDD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Func_1<::System::Int32>*, ::System::Func_1<::System::Int32>*, ::System::Func_1<::System::Int32>*))((::PBYTE)hIl2Cpp + A78DA82386B0F151_B147E8538D7D83A5__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, F0671292525957AD, A9277212A5C38077, FF70D1DD24249FDD);
	}

	::miHoYo::HYG::Tile::GridTileRenderer_RenderUnitRetentionStrategy A59C3EF7696DD1FD(::miHoYo::HYG::Tile::TVector2Int AC0E712A28137C71, ::miHoYo::HYG::Tile::TVector2Int F17A207F5204F0A4)
	{
		return ((::miHoYo::HYG::Tile::GridTileRenderer_RenderUnitRetentionStrategy(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + A78DA82386B0F151_B147E8538D7D83A5_A59C3EF7696DD1FD_OFFSET))(this, AC0E712A28137C71, F17A207F5204F0A4);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A78DA82386B0F151_B147E8538D7D83A5_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
