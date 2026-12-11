#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B52DCE1BD6F1BFEE.h"
#include "unitysdk/miHoYo/HYG/Zone/EntityCellZoneData.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class RectQuadTree_1; }

#define A89DDF10EDE8CB47_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB74D580)
#define A89DDF10EDE8CB47_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB74DD00)
#define A89DDF10EDE8CB47_A561AD620742550B_OFFSET UNITYSDK_OFFSET(0xB74EB50)
#define A89DDF10EDE8CB47_A7FD9247D6C83151_OFFSET UNITYSDK_OFFSET(0xB74DCE0)
#define A89DDF10EDE8CB47_B6ECC6455AF89A4D_OFFSET UNITYSDK_OFFSET(0xB74DBD0)
#define A89DDF10EDE8CB47_B7C202D2AEFC9D9F_OFFSET UNITYSDK_OFFSET(0xB74D680)
#define A89DDF10EDE8CB47_BBCB02C3421C7DEC_OFFSET UNITYSDK_OFFSET(0xB74EC30)
#define A89DDF10EDE8CB47_BF3ADC0FDB44644A_OFFSET UNITYSDK_OFFSET(0xB74EC40)
#define A89DDF10EDE8CB47_E8DFF58231EA4B9E_OFFSET UNITYSDK_OFFSET(0xB74D590)
#define A89DDF10EDE8CB47_F24E06D7BA6D12D3_OFFSET UNITYSDK_OFFSET(0xB74DA90)
#define A89DDF10EDE8CB47_FD1E708D0E5AD669_OFFSET UNITYSDK_OFFSET(0xB74DFF0)
#define A89DDF10EDE8CB47_FD55482B95148CFD_OFFSET UNITYSDK_OFFSET(0xB74EB40)
#define A89DDF10EDE8CB47__CTOR_OFFSET UNITYSDK_OFFSET(0xB74EAA0)

inline static constexpr unsigned int A89DDF10EDE8CB47_TypeDefinitionIndex = 8643;

class A89DDF10EDE8CB47 : public ::miHoYo::HYG::Zone::EntityCellZoneData
{
public:
	::miHoYo::HYG::RectQuadTree_1<::B52DCE1BD6F1BFEE>* F8483CBAA7A42439; // 0x38
	::System::Collections::Generic::List_1<::B52DCE1BD6F1BFEE>* A72E81CD084AE2D8; // 0x40
	::B52DCE1BD6F1BFEE AEB46600B9B6E563; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A89DDF10EDE8CB47__CTOR_OFFSET))(this);
	}

	::Il2CppArray<::System::Byte>* A065DA9BB47CE6C8()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A89DDF10EDE8CB47_A065DA9BB47CE6C8_OFFSET))(this);
	}

	::System::Boolean E8DFF58231EA4B9E(::UnityEngine::Rect FEB74E06EDADE39A)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + A89DDF10EDE8CB47_E8DFF58231EA4B9E_OFFSET))(this, FEB74E06EDADE39A);
	}

	::UnityEngine::Rect F24E06D7BA6D12D3()
	{
		return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + A89DDF10EDE8CB47_F24E06D7BA6D12D3_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Tile::TVector2Int>* B6ECC6455AF89A4D()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A89DDF10EDE8CB47_B6ECC6455AF89A4D_OFFSET))(this);
	}

	::System::Boolean A7FD9247D6C83151(::UnityEngine::Rect BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + A89DDF10EDE8CB47_A7FD9247D6C83151_OFFSET))(this, BB578268137759BE);
	}

	::Il2CppArray<::System::Byte>* A1348E229CCFC584()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A89DDF10EDE8CB47_A1348E229CCFC584_OFFSET))(this);
	}

	static ::A89DDF10EDE8CB47* FD1E708D0E5AD669(::miHoYo::HYG::Zone::EntityCellZoneData* FCD85F19B48215E4)
	{
		return ((::A89DDF10EDE8CB47*(*)(::miHoYo::HYG::Zone::EntityCellZoneData*))((::PBYTE)hIl2Cpp + A89DDF10EDE8CB47_FD1E708D0E5AD669_OFFSET))(FCD85F19B48215E4);
	}

	::System::Collections::Generic::IReadOnlyList_1<::B52DCE1BD6F1BFEE>* FD55482B95148CFD()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::B52DCE1BD6F1BFEE>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A89DDF10EDE8CB47_FD55482B95148CFD_OFFSET))(this);
	}

	::System::Void B7C202D2AEFC9D9F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A89DDF10EDE8CB47_B7C202D2AEFC9D9F_OFFSET))(this);
	}

	static ::System::Int32 A561AD620742550B(::miHoYo::HYG::Tile::TVector2Int BF834F5665C88EA2, ::miHoYo::HYG::Tile::TVector2Int E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + A89DDF10EDE8CB47_A561AD620742550B_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Tile::TVector2Int>* BBCB02C3421C7DEC()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A89DDF10EDE8CB47_BBCB02C3421C7DEC_OFFSET))(this);
	}

	static ::A89DDF10EDE8CB47* BF3ADC0FDB44644A(::miHoYo::HYG::Zone::EntityCellZoneData* FCD85F19B48215E4)
	{
		return ((::A89DDF10EDE8CB47*(*)(::miHoYo::HYG::Zone::EntityCellZoneData*))((::PBYTE)hIl2Cpp + A89DDF10EDE8CB47_BF3ADC0FDB44644A_OFFSET))(FCD85F19B48215E4);
	}
};
