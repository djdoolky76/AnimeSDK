#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A87DD9D5CF837B4A.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define AB82AE0F3FA13F7C_A84E689C1DC961ED_OFFSET UNITYSDK_OFFSET(0xC878720)
#define AB82AE0F3FA13F7C_B3D548B139F97284_OFFSET UNITYSDK_OFFSET(0xC877410)
#define AB82AE0F3FA13F7C_B8DF92A041461B64_OFFSET UNITYSDK_OFFSET(0xC8782B0)
#define AB82AE0F3FA13F7C_E3C2B02E06637292_1_OFFSET UNITYSDK_OFFSET(0xC877850)
#define AB82AE0F3FA13F7C_E3C2B02E06637292_OFFSET UNITYSDK_OFFSET(0xC8775B0)
#define AB82AE0F3FA13F7C_E7921C3F85055058_OFFSET UNITYSDK_OFFSET(0xC878530)
#define AB82AE0F3FA13F7C_EAC884BBB1906C1C_OFFSET UNITYSDK_OFFSET(0xC878A00)
#define AB82AE0F3FA13F7C_EBDE9C69E501776A_OFFSET UNITYSDK_OFFSET(0xC877EA0)
#define AB82AE0F3FA13F7C_EE38B3BCFB3FE6EB_OFFSET UNITYSDK_OFFSET(0xC877AA0)
#define AB82AE0F3FA13F7C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC877DB0)

inline static constexpr unsigned int AB82AE0F3FA13F7C_TypeDefinitionIndex = 14604;

class AB82AE0F3FA13F7C : public ::System::Object
{
public:
	static ::UnityEngine::Transform** StaticGet_BB729E75940C8F42()
	{
		return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(AB82AE0F3FA13F7C_TypeDefinitionIndex)->GetStaticField(0xFB90, 2);
	}
	static ::System::Collections::Generic::Stack_1<::UnityEngine::GameObject*>** StaticGet_ECBA935291EE966A()
	{
		return (::System::Collections::Generic::Stack_1<::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(AB82AE0F3FA13F7C_TypeDefinitionIndex)->GetStaticField(0xFB98, 2);
	}
	static ::System::Collections::Generic::Stack_1<::A87DD9D5CF837B4A>** StaticGet_E17DCD6F03B46BEC()
	{
		return (::System::Collections::Generic::Stack_1<::A87DD9D5CF837B4A>**)Il2CppClass::FromTypeDefinitionIndex(AB82AE0F3FA13F7C_TypeDefinitionIndex)->GetStaticField(0xFBA0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet_FAC81A5722661678()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(AB82AE0F3FA13F7C_TypeDefinitionIndex)->GetStaticField(0xFBA8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AB82AE0F3FA13F7C__CCTOR_OFFSET))();
	}

	static ::UnityEngine::Transform* B3D548B139F97284()
	{
		return ((::UnityEngine::Transform*(*)())((::PBYTE)hIl2Cpp + AB82AE0F3FA13F7C_B3D548B139F97284_OFFSET))();
	}

	static ::System::Void E3C2B02E06637292(::A87DD9D5CF837B4A F4CE6AF6A840A203)
	{
		return ((::System::Void(*)(::A87DD9D5CF837B4A))((::PBYTE)hIl2Cpp + AB82AE0F3FA13F7C_E3C2B02E06637292_OFFSET))(F4CE6AF6A840A203);
	}

	static ::A87DD9D5CF837B4A EE38B3BCFB3FE6EB(::System::String* FE148A3318671805, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::A87DD9D5CF837B4A(*)(::System::String*, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AB82AE0F3FA13F7C_EE38B3BCFB3FE6EB_OFFSET))(FE148A3318671805, EF161BAA3C9EB0E2, E9B0D312D0999C8E);
	}

	static ::System::Void E3C2B02E06637292_1(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AB82AE0F3FA13F7C_E3C2B02E06637292_1_OFFSET))(BE688BEEBC74A929);
	}

	static ::System::Void EBDE9C69E501776A()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AB82AE0F3FA13F7C_EBDE9C69E501776A_OFFSET))();
	}

	static ::UnityEngine::GameObject* B8DF92A041461B64(::System::String* FE148A3318671805, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::UnityEngine::GameObject*(*)(::System::String*, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AB82AE0F3FA13F7C_B8DF92A041461B64_OFFSET))(FE148A3318671805, EF161BAA3C9EB0E2, E9B0D312D0999C8E);
	}

	static ::System::Collections::Generic::List_1<::System::Object*>* E7921C3F85055058(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + AB82AE0F3FA13F7C_E7921C3F85055058_OFFSET))(F38CEBF9E63719B8);
	}

	static ::System::Void A84E689C1DC961ED(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + AB82AE0F3FA13F7C_A84E689C1DC961ED_OFFSET))(F38CEBF9E63719B8);
	}

	static ::System::Void EAC884BBB1906C1C()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AB82AE0F3FA13F7C_EAC884BBB1906C1C_OFFSET))();
	}
};
