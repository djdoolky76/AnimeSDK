#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define AB3FDB7D5A81B8E2_A0D561ED45EA9A0D_OFFSET UNITYSDK_OFFSET(0xB2693F0)
#define AB3FDB7D5A81B8E2_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0xB26A170)
#define AB3FDB7D5A81B8E2_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB269B20)
#define AB3FDB7D5A81B8E2_A3F0FC1E3AA5E28C_OFFSET UNITYSDK_OFFSET(0xB26A500)
#define AB3FDB7D5A81B8E2_ABAAAF17DA5D499A_OFFSET UNITYSDK_OFFSET(0xB26A600)
#define AB3FDB7D5A81B8E2_B15A2519CA8DB643_OFFSET UNITYSDK_OFFSET(0xB269F00)
#define AB3FDB7D5A81B8E2_B6F314F96DED0D00_OFFSET UNITYSDK_OFFSET(0xB26AA20)
#define AB3FDB7D5A81B8E2_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0xB269B30)
#define AB3FDB7D5A81B8E2_E1079A4A362C5641_OFFSET UNITYSDK_OFFSET(0xB268DE0)
#define AB3FDB7D5A81B8E2_E224C2ACEE55FD4F_OFFSET UNITYSDK_OFFSET(0xB269690)
#define AB3FDB7D5A81B8E2_E23D5A4EAA537528_OFFSET UNITYSDK_OFFSET(0xB26AAC0)
#define AB3FDB7D5A81B8E2_E446F46CCA546760_OFFSET UNITYSDK_OFFSET(0xB268E90)
#define AB3FDB7D5A81B8E2_E7FDFF91CBA8919C_OFFSET UNITYSDK_OFFSET(0xB26A030)
#define AB3FDB7D5A81B8E2_E8FD01240D5DFA0E_OFFSET UNITYSDK_OFFSET(0xB269A80)
#define AB3FDB7D5A81B8E2_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xB268700)
#define AB3FDB7D5A81B8E2_EAE0D7A28F9224C1_OFFSET UNITYSDK_OFFSET(0xB26A180)
#define AB3FDB7D5A81B8E2_F3BD21BEC9980441_OFFSET UNITYSDK_OFFSET(0xB269DB0)
#define AB3FDB7D5A81B8E2_F7C7B9ABE14DD926_OFFSET UNITYSDK_OFFSET(0xB268FC0)
#define AB3FDB7D5A81B8E2_F91268519BA475D1_OFFSET UNITYSDK_OFFSET(0xB26A810)
#define AB3FDB7D5A81B8E2_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB26A260)
#define AB3FDB7D5A81B8E2_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xB2686F0)
#define AB3FDB7D5A81B8E2__CCTOR_OFFSET UNITYSDK_OFFSET(0xB269FD0)
#define AB3FDB7D5A81B8E2__CTOR_OFFSET UNITYSDK_OFFSET(0xB269AB0)

inline static constexpr unsigned int AB3FDB7D5A81B8E2_TypeDefinitionIndex = 6821;

class AB3FDB7D5A81B8E2 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::UnityEngine::Vector3* StaticGet_A6CB27EFEB99D860()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(AB3FDB7D5A81B8E2_TypeDefinitionIndex)->GetStaticField(0x7CCC, 1);
	}
	// static const ::System::UInt32 B252FEDA82308F2B = 0x28E7; // 0x0
	// static const ::System::UInt32 FF00351D152D3DEA = 0x29F5; // 0x0
	::miHoYo::HYG::Entities::LCInteractionSlot* BA48165E2E0A53E5; // 0x58
	::UnityEngine::GameObject* F75F87B71E8C95A7; // 0x60
	::System::String* BBE663D38924BD99; // 0x68
	::System::Nullable_1<::UnityEngine::Vector3> BBEEBCB9CD79131E; // 0x70
	::System::Byte _padding0[0x8];
	::miHoYo::HYG::VFXHandle B15E1C90B1C56CBD; // 0x80
	::System::UInt32 F9754846D004D7A1; // 0x90
	::UnityEngine::Vector3 A0DD2F276788AA7E; // 0x94
	::System::Boolean A2AEA4F6839A045A; // 0xA0
	::System::Boolean B71DD0D14F3895DA; // 0xA1
	::System::Byte _padding1[0x2];
	::UnityEngine::Vector3 AC321174B61E305E; // 0xA4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2__CCTOR_OFFSET))();
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void E224C2ACEE55FD4F(::System::Nullable_1<::UnityEngine::Vector3> E9B0D312D0999C8E, ::System::Nullable_1<::UnityEngine::Quaternion> B2FCE2F5AE4B192B, ::System::Nullable_1<::UnityEngine::Vector3> BE6B880A8A179B1B, ::System::Action* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Quaternion>, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Action*))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_E224C2ACEE55FD4F_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B, AC076349D84DE1D2);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Void F3BD21BEC9980441()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_F3BD21BEC9980441_OFFSET))(this);
	}

	::System::Void B15A2519CA8DB643(::System::Object* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_B15A2519CA8DB643_OFFSET))(this, FFBE49A82BA1ACC4);
	}

	::System::Void E7FDFF91CBA8919C(::System::Boolean B2496B24590517C5)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_E7FDFF91CBA8919C_OFFSET))(this, B2496B24590517C5);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_A1870854C490F41B_OFFSET))(this);
	}

	::System::Void EAE0D7A28F9224C1(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A22745965382A559)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_EAE0D7A28F9224C1_OFFSET))(this, AF861BD530DB4C30, A22745965382A559);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::UnityEngine::Vector3 E8FD01240D5DFA0E()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_E8FD01240D5DFA0E_OFFSET))(this);
	}

	::System::Void A3F0FC1E3AA5E28C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_A3F0FC1E3AA5E28C_OFFSET))(this);
	}

	::System::Void ABAAAF17DA5D499A(::UnityEngine::Vector3 A9B543FB0CE9D405)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_ABAAAF17DA5D499A_OFFSET))(this, A9B543FB0CE9D405);
	}

	::System::Void F91268519BA475D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_F91268519BA475D1_OFFSET))(this);
	}

	::UnityEngine::GameObject* B6F314F96DED0D00()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_B6F314F96DED0D00_OFFSET))(this);
	}

	::System::Void F7C7B9ABE14DD926()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_F7C7B9ABE14DD926_OFFSET))(this);
	}

	static ::System::Boolean E1079A4A362C5641(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_E1079A4A362C5641_OFFSET))(A798D77589A1327C);
	}

	static ::System::Void E446F46CCA546760(::miHoYo::HYG::Entities::LCInteractionSlot* AD734232851E43B2)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::LCInteractionSlot*))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_E446F46CCA546760_OFFSET))(AD734232851E43B2);
	}

	::System::Void A0D561ED45EA9A0D(::System::Object* EE977A3E50412A09)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_A0D561ED45EA9A0D_OFFSET))(this, EE977A3E50412A09);
	}

	::System::Void E23D5A4EAA537528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_E23D5A4EAA537528_OFFSET))(this);
	}
};
