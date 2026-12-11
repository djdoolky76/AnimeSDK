#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A77821720C5134B0.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define E2FACD62156AC151_A4C75875B8D82BA3_OFFSET UNITYSDK_OFFSET(0xA5398F0)
#define E2FACD62156AC151_A8E67C527241B780_OFFSET UNITYSDK_OFFSET(0xA53A750)
#define E2FACD62156AC151_F2A5A7F39B01F596_OFFSET UNITYSDK_OFFSET(0xA539B50)
#define E2FACD62156AC151_F6EE484DACFB8D0F_OFFSET UNITYSDK_OFFSET(0xA539040)
#define E2FACD62156AC151__CCTOR_OFFSET UNITYSDK_OFFSET(0xA53AE10)

inline static constexpr unsigned int E2FACD62156AC151_TypeDefinitionIndex = 25241;

class E2FACD62156AC151 : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_BF0A190E69F0D379()
	{
		return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(E2FACD62156AC151_TypeDefinitionIndex)->GetStaticField(0xA4D8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Int32>** StaticGet_A2BEDB7ED621A4B9()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(E2FACD62156AC151_TypeDefinitionIndex)->GetStaticField(0xA4E0, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::Vector4>** StaticGet_FF2C3824C7C56C14()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(E2FACD62156AC151_TypeDefinitionIndex)->GetStaticField(0xA4E8, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::Vector2>** StaticGet_E28EED0D6DFD4D45()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(E2FACD62156AC151_TypeDefinitionIndex)->GetStaticField(0xA4F0, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet_AE4219FB48859733()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(E2FACD62156AC151_TypeDefinitionIndex)->GetStaticField(0xA4F8, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet_BF844266CFAD4682()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(E2FACD62156AC151_TypeDefinitionIndex)->GetStaticField(0xA500, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::A77821720C5134B0, ::System::Int32>** StaticGet_EB0B8D8EA97B04CB()
	{
		return (::System::Collections::Generic::Dictionary_2<::A77821720C5134B0, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(E2FACD62156AC151_TypeDefinitionIndex)->GetStaticField(0xA508, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::Color>** StaticGet_F1B1FF80D9A7EA99()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(E2FACD62156AC151_TypeDefinitionIndex)->GetStaticField(0xA510, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E2FACD62156AC151__CCTOR_OFFSET))();
	}

	static ::System::Boolean F6EE484DACFB8D0F(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::System::Collections::Generic::List_1<::UnityEngine::Mesh*>*& E85F03E480533AF4, ::miHoYo::HYG::Tile::TVector2Int B767C25FFE5994C1, ::miHoYo::HYG::Tile::TVector2Int F0C4195D45FF4AC5, ::miHoYo::HYG::Tile::TVector2Int B77609F612AD2E05)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::System::Collections::Generic::List_1<::UnityEngine::Mesh*>*&, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E2FACD62156AC151_F6EE484DACFB8D0F_OFFSET))(F40299133D2841E7, E85F03E480533AF4, B767C25FFE5994C1, F0C4195D45FF4AC5, B77609F612AD2E05);
	}

	static ::System::Void A8E67C527241B780(::UnityEngine::Mesh* E1E0310A8FAC687C)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + E2FACD62156AC151_A8E67C527241B780_OFFSET))(E1E0310A8FAC687C);
	}

	static ::System::Void F2A5A7F39B01F596(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::System::Int32& EF43E6C0199B19D8)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int, ::System::Int32&))((::PBYTE)hIl2Cpp + E2FACD62156AC151_F2A5A7F39B01F596_OFFSET))(F40299133D2841E7, B63470F42D29D652, EF43E6C0199B19D8);
	}

	static ::System::Void A4C75875B8D82BA3()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E2FACD62156AC151_A4C75875B8D82BA3_OFFSET))();
	}
};
