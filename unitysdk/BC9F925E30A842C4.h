#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/ColliderShapeState.h"
#include "unitysdk/E269F90A2D4A6B96.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }

#define BC9F925E30A842C4_A43DD1AE40E15616_OFFSET UNITYSDK_OFFSET(0xA5791E0)
#define BC9F925E30A842C4_B58AEA78260F847F_OFFSET UNITYSDK_OFFSET(0xA579550)
#define BC9F925E30A842C4_B6589DFADA66F83E_OFFSET UNITYSDK_OFFSET(0xA57B3A0)
#define BC9F925E30A842C4_B8C31E4E8D3CE6BA_OFFSET UNITYSDK_OFFSET(0xA57B4C0)
#define BC9F925E30A842C4_BD2D5C0DC77D1AB2_OFFSET UNITYSDK_OFFSET(0xA57BAE0)
#define BC9F925E30A842C4_E61FB5591772952E_OFFSET UNITYSDK_OFFSET(0xA579E50)
#define BC9F925E30A842C4_E8DA0BC90A272978_OFFSET UNITYSDK_OFFSET(0xA57BCB0)
#define BC9F925E30A842C4_EAFCABF180460E8A_OFFSET UNITYSDK_OFFSET(0xA5797D0)
#define BC9F925E30A842C4_F079A1A4727DE33B_OFFSET UNITYSDK_OFFSET(0xA57CB40)
#define BC9F925E30A842C4_F1C64274EB31B148_OFFSET UNITYSDK_OFFSET(0xA57D0C0)
#define BC9F925E30A842C4_F28B0505060B8E30_OFFSET UNITYSDK_OFFSET(0xA57AC40)
#define BC9F925E30A842C4_F343B053C3B836EE_1_OFFSET UNITYSDK_OFFSET(0xA57BBC0)
#define BC9F925E30A842C4_F343B053C3B836EE_OFFSET UNITYSDK_OFFSET(0xA57A020)
#define BC9F925E30A842C4__CCTOR_OFFSET UNITYSDK_OFFSET(0xA57D090)

inline static constexpr unsigned int BC9F925E30A842C4_TypeDefinitionIndex = 25375;

class BC9F925E30A842C4 : public ::System::Object
{
public:
	static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_A4180A4CCB4EA09A()
	{
		return (::Il2CppArray<::UnityEngine::Collider*>**)Il2CppClass::FromTypeDefinitionIndex(BC9F925E30A842C4_TypeDefinitionIndex)->GetStaticField(0xA528, 2);
	}
	// static const ::System::Int32 BFB233DA81A4607F = 0x100; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BC9F925E30A842C4__CCTOR_OFFSET))();
	}

	static ::System::Boolean A43DD1AE40E15616(::UnityEngine::Collider* AFC9CD7A1B394C34, ::System::String*& BB78E6FF30C50DDC)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*, ::System::String*&))((::PBYTE)hIl2Cpp + BC9F925E30A842C4_A43DD1AE40E15616_OFFSET))(AFC9CD7A1B394C34, BB78E6FF30C50DDC);
	}

	static ::miHoYo::HYG::Tile::ColliderShapeState B58AEA78260F847F(::UnityEngine::Collider* AFC9CD7A1B394C34, ::System::String*& BB78E6FF30C50DDC)
	{
		return ((::miHoYo::HYG::Tile::ColliderShapeState(*)(::UnityEngine::Collider*, ::System::String*&))((::PBYTE)hIl2Cpp + BC9F925E30A842C4_B58AEA78260F847F_OFFSET))(AFC9CD7A1B394C34, BB78E6FF30C50DDC);
	}

	static ::System::String* E61FB5591772952E(::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::System::String*(*)(::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + BC9F925E30A842C4_E61FB5591772952E_OFFSET))(F4EB4AC59F63464E);
	}

	static ::System::Collections::Generic::List_1<::E269F90A2D4A6B96>* F343B053C3B836EE(::System::Nullable_1<::UnityEngine::Vector3> B4A867066EB09FD4, ::System::Single EF9A113B6D46F7DF)
	{
		return ((::System::Collections::Generic::List_1<::E269F90A2D4A6B96>*(*)(::System::Nullable_1<::UnityEngine::Vector3>, ::System::Single))((::PBYTE)hIl2Cpp + BC9F925E30A842C4_F343B053C3B836EE_OFFSET))(B4A867066EB09FD4, EF9A113B6D46F7DF);
	}

	static ::System::Void B8C31E4E8D3CE6BA(::System::Text::StringBuilder* F6B9AE4BB8478CD7)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + BC9F925E30A842C4_B8C31E4E8D3CE6BA_OFFSET))(F6B9AE4BB8478CD7);
	}

	static ::System::Single B6589DFADA66F83E(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + BC9F925E30A842C4_B6589DFADA66F83E_OFFSET))(E9B0D312D0999C8E, A8ED4D0DFAAA0FDA);
	}

	static ::System::String* BD2D5C0DC77D1AB2()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BC9F925E30A842C4_BD2D5C0DC77D1AB2_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::E269F90A2D4A6B96>* F343B053C3B836EE_1()
	{
		return ((::System::Collections::Generic::List_1<::E269F90A2D4A6B96>*(*)())((::PBYTE)hIl2Cpp + BC9F925E30A842C4_F343B053C3B836EE_1_OFFSET))();
	}

	static ::miHoYo::HYG::Tile::ColliderShapeState EAFCABF180460E8A(::UnityEngine::Collider* AFC9CD7A1B394C34, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA, ::System::String*& BB78E6FF30C50DDC)
	{
		return ((::miHoYo::HYG::Tile::ColliderShapeState(*)(::UnityEngine::Collider*, ::UnityEngine::Bounds, ::System::String*&))((::PBYTE)hIl2Cpp + BC9F925E30A842C4_EAFCABF180460E8A_OFFSET))(AFC9CD7A1B394C34, A8ED4D0DFAAA0FDA, BB78E6FF30C50DDC);
	}

	static ::System::Boolean F079A1A4727DE33B(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Vector3 FDDA64C6C6FC470C, ::System::Boolean A4336A3612C77DB3, ::System::String*& BB78E6FF30C50DDC)
	{
		return ((::System::Boolean(*)(::UnityEngine::Mesh*, ::UnityEngine::Vector3, ::System::Boolean, ::System::String*&))((::PBYTE)hIl2Cpp + BC9F925E30A842C4_F079A1A4727DE33B_OFFSET))(F4EB4AC59F63464E, FDDA64C6C6FC470C, A4336A3612C77DB3, BB78E6FF30C50DDC);
	}

	static ::System::String* E8DA0BC90A272978(::System::Collections::Generic::List_1<::E269F90A2D4A6B96>* B9FD62C3E0159C3B)
	{
		return ((::System::String*(*)(::System::Collections::Generic::List_1<::E269F90A2D4A6B96>*))((::PBYTE)hIl2Cpp + BC9F925E30A842C4_E8DA0BC90A272978_OFFSET))(B9FD62C3E0159C3B);
	}

	static ::System::Boolean F28B0505060B8E30(::UnityEngine::Collider* AFC9CD7A1B394C34, ::UnityEngine::Bounds& E0724538EF5AE6FC)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + BC9F925E30A842C4_F28B0505060B8E30_OFFSET))(AFC9CD7A1B394C34, E0724538EF5AE6FC);
	}

	static ::System::String* F1C64274EB31B148(::UnityEngine::Transform* FC109E6EB61D841E)
	{
		return ((::System::String*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BC9F925E30A842C4_F1C64274EB31B148_OFFSET))(FC109E6EB61D841E);
	}
};
