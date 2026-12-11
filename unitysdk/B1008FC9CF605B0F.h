#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E01B10324E5E6F25_Direction.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

class AkPositionArray;
class E01B10324E5E6F25_A4F5955391E86E17;
class E83645CA24394BC4;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define B1008FC9CF605B0F_A08075A0328E67A2_OFFSET UNITYSDK_OFFSET(0x8CEA0B0)
#define B1008FC9CF605B0F_B0B6E142DB00C9CA_1_OFFSET UNITYSDK_OFFSET(0x8CEE650)
#define B1008FC9CF605B0F_B0B6E142DB00C9CA_OFFSET UNITYSDK_OFFSET(0x8CEB240)
#define B1008FC9CF605B0F_B28EA8DBD172610B_OFFSET UNITYSDK_OFFSET(0x8CEE450)
#define B1008FC9CF605B0F_B6A4053B532B4218_OFFSET UNITYSDK_OFFSET(0x8CEA9F0)
#define B1008FC9CF605B0F_B8F881ABD907428E_1_OFFSET UNITYSDK_OFFSET(0x8CECF40)
#define B1008FC9CF605B0F_B8F881ABD907428E_OFFSET UNITYSDK_OFFSET(0x8CEAAA0)
#define B1008FC9CF605B0F_BB43092CE193AAA5_1_OFFSET UNITYSDK_OFFSET(0x8CEB9F0)
#define B1008FC9CF605B0F_BB43092CE193AAA5_OFFSET UNITYSDK_OFFSET(0x8CED430)
#define B1008FC9CF605B0F_BF1AB63F3AC8EA8F_OFFSET UNITYSDK_OFFSET(0x8CE9D80)
#define B1008FC9CF605B0F_E0FB6F24C409EA7F_OFFSET UNITYSDK_OFFSET(0x8CE9E60)
#define B1008FC9CF605B0F_E54B595DBB906740_OFFSET UNITYSDK_OFFSET(0x8CEADD0)
#define B1008FC9CF605B0F_F27EF737DA407947_OFFSET UNITYSDK_OFFSET(0x8CEE5A0)
#define B1008FC9CF605B0F_F850D48D432D9C43_OFFSET UNITYSDK_OFFSET(0x8CED360)
#define B1008FC9CF605B0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8CEAD80)

inline static constexpr unsigned int B1008FC9CF605B0F_TypeDefinitionIndex = 20927;

class B1008FC9CF605B0F : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_BDB47DF534E8AF59()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B1008FC9CF605B0F_TypeDefinitionIndex)->GetStaticField(0x6368, 1);
	}
	static ::UnityEngine::RaycastHit* StaticGet_BA1AA1DEAD5785F4()
	{
		return (::UnityEngine::RaycastHit*)Il2CppClass::FromTypeDefinitionIndex(B1008FC9CF605B0F_TypeDefinitionIndex)->GetStaticField(0x636C, 1);
	}
	static ::System::Int32* StaticGet_E76EA1DD464C1971()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B1008FC9CF605B0F_TypeDefinitionIndex)->GetStaticField(0x6398, 1);
	}
	static ::System::Int32* StaticGet_BDCC9D98A081593E()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B1008FC9CF605B0F_TypeDefinitionIndex)->GetStaticField(0x639C, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B1008FC9CF605B0F__CCTOR_OFFSET))();
	}

	static ::miHoYo::HYG::MapCellType BF1AB63F3AC8EA8F(::miHoYo::HYG::Tile::TVector2Int ACB98EC838B737B8, ::System::Boolean E306E2A3B0C919B4)
	{
		return ((::miHoYo::HYG::MapCellType(*)(::miHoYo::HYG::Tile::TVector2Int, ::System::Boolean))((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_BF1AB63F3AC8EA8F_OFFSET))(ACB98EC838B737B8, E306E2A3B0C919B4);
	}

	static ::System::UInt32 E0FB6F24C409EA7F(::E83645CA24394BC4* FB8A6820C74249DC, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single A16C413DB268F2FF, ::System::Single A62412B33CFA4A07, ::System::Single FBFEC9D206ACBF9A)
	{
		return ((::System::UInt32(*)(::E83645CA24394BC4*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_E0FB6F24C409EA7F_OFFSET))(FB8A6820C74249DC, E9B0D312D0999C8E, A16C413DB268F2FF, A62412B33CFA4A07, FBFEC9D206ACBF9A);
	}

	static ::System::Void B8F881ABD907428E(::System::Int32 A9C7618D29BF4DC0, ::System::Int32 E529A3C82D2B0608, ::miHoYo::HYG::Tile::TVector2Int A6B1D35EF4AEB7CB, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* A68CE65543C3D97D, ::System::Boolean& FB7C55F572998950, ::System::Int32& A794AC2DE7AD10EA, ::miHoYo::HYG::Tile::TVector2Int& F9895E92284E85FB, ::System::Boolean E306E2A3B0C919B4)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::miHoYo::HYG::Tile::TVector2Int, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>*, ::System::Boolean&, ::System::Int32&, ::miHoYo::HYG::Tile::TVector2Int&, ::System::Boolean))((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_B8F881ABD907428E_OFFSET))(A9C7618D29BF4DC0, E529A3C82D2B0608, A6B1D35EF4AEB7CB, A68CE65543C3D97D, FB7C55F572998950, A794AC2DE7AD10EA, F9895E92284E85FB, E306E2A3B0C919B4);
	}

	static ::System::UInt32 A08075A0328E67A2(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single A16C413DB268F2FF, ::System::Single A62412B33CFA4A07, ::System::Single FBFEC9D206ACBF9A, ::UnityEngine::RaycastHit& BA1AA1DEAD5785F4)
	{
		return ((::System::UInt32(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_A08075A0328E67A2_OFFSET))(E9B0D312D0999C8E, A16C413DB268F2FF, A62412B33CFA4A07, FBFEC9D206ACBF9A, BA1AA1DEAD5785F4);
	}

	static ::System::Void B0B6E142DB00C9CA(::UnityEngine::Vector3 AF78CCBDE604A425, ::miHoYo::HYG::Tile::TVector2Int F957FBA8D7200ECA, ::System::Int32 A6192ED9E9F362A3, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* A68CE65543C3D97D, ::AkPositionArray*& F411D993476FDC2A, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*& EC368AB56714B583, ::System::Int32& EFE0D5C9C6CCB224, ::miHoYo::HYG::Tile::TVector2Int& E2FAD7DB3EDBA2E2, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& BB6A2CF0B6BD7343)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::miHoYo::HYG::Tile::TVector2Int, ::System::Int32, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>*, ::AkPositionArray*&, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*&, ::System::Int32&, ::miHoYo::HYG::Tile::TVector2Int&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_B0B6E142DB00C9CA_OFFSET))(AF78CCBDE604A425, F957FBA8D7200ECA, A6192ED9E9F362A3, A68CE65543C3D97D, F411D993476FDC2A, EC368AB56714B583, EFE0D5C9C6CCB224, E2FAD7DB3EDBA2E2, BB6A2CF0B6BD7343);
	}

	static ::System::Void B8F881ABD907428E_1(::System::Int32 A9C7618D29BF4DC0, ::System::Int32 E529A3C82D2B0608, ::UnityEngine::Vector3 AF78CCBDE604A425, ::miHoYo::HYG::Tile::TVector2Int F957FBA8D7200ECA, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* A68CE65543C3D97D, ::System::Boolean& FB7C55F572998950, ::System::Int32& E3B9716C605A9D01, ::UnityEngine::Vector3& B617C3923DF814A4, ::System::Single& B392DEFF799CAC39, ::miHoYo::HYG::Tile::TVector2Int& F9895E92284E85FB)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::miHoYo::HYG::Tile::TVector2Int, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>*, ::System::Boolean&, ::System::Int32&, ::UnityEngine::Vector3&, ::System::Single&, ::miHoYo::HYG::Tile::TVector2Int&))((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_B8F881ABD907428E_1_OFFSET))(A9C7618D29BF4DC0, E529A3C82D2B0608, AF78CCBDE604A425, F957FBA8D7200ECA, A68CE65543C3D97D, FB7C55F572998950, E3B9716C605A9D01, B617C3923DF814A4, B392DEFF799CAC39, F9895E92284E85FB);
	}

	static ::System::Void BB43092CE193AAA5(::miHoYo::HYG::Tile::TVector2Int BC15F9B0ED72E53F, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* A68CE65543C3D97D, ::System::Boolean BFE3D0A330C6C724, ::E01B10324E5E6F25_Direction EB43923D60F530A4, ::AkPositionArray*& F411D993476FDC2A, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*& EC368AB56714B583, ::System::Int32& EFE0D5C9C6CCB224, ::E01B10324E5E6F25_A4F5955391E86E17*& A8C078721B06C228, ::System::Int32& A794AC2DE7AD10EA, ::System::Boolean E306E2A3B0C919B4)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Tile::TVector2Int, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>*, ::System::Boolean, ::E01B10324E5E6F25_Direction, ::AkPositionArray*&, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*&, ::System::Int32&, ::E01B10324E5E6F25_A4F5955391E86E17*&, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_BB43092CE193AAA5_OFFSET))(BC15F9B0ED72E53F, A68CE65543C3D97D, BFE3D0A330C6C724, EB43923D60F530A4, F411D993476FDC2A, EC368AB56714B583, EFE0D5C9C6CCB224, A8C078721B06C228, A794AC2DE7AD10EA, E306E2A3B0C919B4);
	}

	static ::System::Void BB43092CE193AAA5_1(::UnityEngine::Vector3 AF78CCBDE604A425, ::miHoYo::HYG::Tile::TVector2Int F957FBA8D7200ECA, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* A68CE65543C3D97D, ::System::Boolean BFE3D0A330C6C724, ::E01B10324E5E6F25_Direction EB43923D60F530A4, ::AkPositionArray*& F411D993476FDC2A, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*& EC368AB56714B583, ::System::Int32& EFE0D5C9C6CCB224, ::E01B10324E5E6F25_A4F5955391E86E17*& A8C078721B06C228, ::System::Single& B392DEFF799CAC39, ::miHoYo::HYG::Tile::TVector2Int& F9895E92284E85FB)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::miHoYo::HYG::Tile::TVector2Int, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>*, ::System::Boolean, ::E01B10324E5E6F25_Direction, ::AkPositionArray*&, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*&, ::System::Int32&, ::E01B10324E5E6F25_A4F5955391E86E17*&, ::System::Single&, ::miHoYo::HYG::Tile::TVector2Int&))((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_BB43092CE193AAA5_1_OFFSET))(AF78CCBDE604A425, F957FBA8D7200ECA, A68CE65543C3D97D, BFE3D0A330C6C724, EB43923D60F530A4, F411D993476FDC2A, EC368AB56714B583, EFE0D5C9C6CCB224, A8C078721B06C228, B392DEFF799CAC39, F9895E92284E85FB);
	}

	static ::System::UInt32 E54B595DBB906740(::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::UInt32(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_E54B595DBB906740_OFFSET))(E6305A864FEE47A4);
	}

	static ::System::UInt32 B6A4053B532B4218(::E83645CA24394BC4* FB8A6820C74249DC, ::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::UInt32(*)(::E83645CA24394BC4*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_B6A4053B532B4218_OFFSET))(FB8A6820C74249DC, E9B0D312D0999C8E);
	}

	static ::System::Boolean B28EA8DBD172610B()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_B28EA8DBD172610B_OFFSET))();
	}

	static ::System::Boolean F27EF737DA407947()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_F27EF737DA407947_OFFSET))();
	}

	static ::System::Boolean B0B6E142DB00C9CA_1(::E83645CA24394BC4* FB8A6820C74249DC, ::UnityEngine::Vector3 AF78CCBDE604A425, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* A68CE65543C3D97D, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& BB6A2CF0B6BD7343)
	{
		return ((::System::Boolean(*)(::E83645CA24394BC4*, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_B0B6E142DB00C9CA_1_OFFSET))(FB8A6820C74249DC, AF78CCBDE604A425, A68CE65543C3D97D, BB6A2CF0B6BD7343);
	}

	static ::UnityEngine::Vector3 F850D48D432D9C43(::miHoYo::HYG::Tile::TVector2Int ACB98EC838B737B8, ::System::Boolean E306E2A3B0C919B4)
	{
		return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Tile::TVector2Int, ::System::Boolean))((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_F850D48D432D9C43_OFFSET))(ACB98EC838B737B8, E306E2A3B0C919B4);
	}
};
