#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define B8DA7711F01615A7_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0xC3EEFE0)
#define B8DA7711F01615A7_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC3EEFB0)
#define B8DA7711F01615A7_A3F0FC1E3AA5E28C_OFFSET UNITYSDK_OFFSET(0xC3EE870)
#define B8DA7711F01615A7_B6F314F96DED0D00_OFFSET UNITYSDK_OFFSET(0xC3EF370)
#define B8DA7711F01615A7_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0xC3EEFF0)
#define B8DA7711F01615A7_E23D5A4EAA537528_OFFSET UNITYSDK_OFFSET(0xC3EE960)
#define B8DA7711F01615A7_E7FDFF91CBA8919C_OFFSET UNITYSDK_OFFSET(0xC3EEE70)
#define B8DA7711F01615A7_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xC3EF560)
#define B8DA7711F01615A7_F1245579D7C3E09F_OFFSET UNITYSDK_OFFSET(0xC3EE9C0)
#define B8DA7711F01615A7_F3BD21BEC9980441_OFFSET UNITYSDK_OFFSET(0xC3EF410)
#define B8DA7711F01615A7_F91268519BA475D1_OFFSET UNITYSDK_OFFSET(0xC3EF190)
#define B8DA7711F01615A7_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC3EE6B0)
#define B8DA7711F01615A7_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xC3EEFC0)
#define B8DA7711F01615A7_FC118B23DBA5AB25_OFFSET UNITYSDK_OFFSET(0xC3EEB70)
#define B8DA7711F01615A7__CCTOR_OFFSET UNITYSDK_OFFSET(0xC3EE970)
#define B8DA7711F01615A7__CTOR_OFFSET UNITYSDK_OFFSET(0xC3EF2E0)

inline static constexpr unsigned int B8DA7711F01615A7_TypeDefinitionIndex = 12753;

class B8DA7711F01615A7 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::UnityEngine::Vector3* StaticGet_A6CB27EFEB99D860()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(B8DA7711F01615A7_TypeDefinitionIndex)->GetStaticField(0x890C, 1);
	}
	::System::String* BBE663D38924BD99; // 0x58
	::UnityEngine::GameObject* F75F87B71E8C95A7; // 0x60
	::UnityEngine::Vector3 AC321174B61E305E; // 0x68
	::UnityEngine::Vector3 A0DD2F276788AA7E; // 0x74
	::miHoYo::HYG::VFXHandle B15E1C90B1C56CBD; // 0x80

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B8DA7711F01615A7__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DA7711F01615A7__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void E23D5A4EAA537528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_E23D5A4EAA537528_OFFSET))(this);
	}

	::System::Void F1245579D7C3E09F(::System::Object* EE977A3E50412A09)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_F1245579D7C3E09F_OFFSET))(this, EE977A3E50412A09);
	}

	::System::Void E7FDFF91CBA8919C(::System::Boolean B2496B24590517C5)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_E7FDFF91CBA8919C_OFFSET))(this, B2496B24590517C5);
	}

	::System::Void A3F0FC1E3AA5E28C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_A3F0FC1E3AA5E28C_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void FC118B23DBA5AB25(::System::Nullable_1<::UnityEngine::Vector3> E9B0D312D0999C8E, ::System::Nullable_1<::UnityEngine::Quaternion> B2FCE2F5AE4B192B, ::System::Nullable_1<::UnityEngine::Vector3> BE6B880A8A179B1B, ::System::Action* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Quaternion>, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Action*))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_FC118B23DBA5AB25_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B, AC076349D84DE1D2);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_A1870854C490F41B_OFFSET))(this);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Void F91268519BA475D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_F91268519BA475D1_OFFSET))(this);
	}

	::UnityEngine::GameObject* B6F314F96DED0D00()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_B6F314F96DED0D00_OFFSET))(this);
	}

	::System::Void F3BD21BEC9980441()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_F3BD21BEC9980441_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_EA738FEEACA41080_OFFSET))(this);
	}
};
