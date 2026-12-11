#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A51DDC9804BD8D64_A4F72DA5BA220E5E_OFFSET UNITYSDK_OFFSET(0xD2249C0)
#define A51DDC9804BD8D64_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD224800)
#define A51DDC9804BD8D64_AC6200C2F88899D1_OFFSET UNITYSDK_OFFSET(0xD2247F0)
#define A51DDC9804BD8D64_B25E81BA87A86B5D_OFFSET UNITYSDK_OFFSET(0xD2249E0)
#define A51DDC9804BD8D64_B63D7D4BDB31A077_OFFSET UNITYSDK_OFFSET(0xD2249D0)
#define A51DDC9804BD8D64_BDA7A2A4EAD8EF25_OFFSET UNITYSDK_OFFSET(0xD2247E0)
#define A51DDC9804BD8D64_BF8B4A630BE034C7_OFFSET UNITYSDK_OFFSET(0xD2249F0)
#define A51DDC9804BD8D64_E6B56C938F982A38_OFFSET UNITYSDK_OFFSET(0xD2249A0)
#define A51DDC9804BD8D64_E8FD02B5A822201F_OFFSET UNITYSDK_OFFSET(0xD2249B0)
#define A51DDC9804BD8D64__CTOR_OFFSET UNITYSDK_OFFSET(0xD224980)

inline static constexpr unsigned int A51DDC9804BD8D64_TypeDefinitionIndex = 17687;

struct alignas(8) A51DDC9804BD8D64
{
	::miHoYo::HYG::Entities::NewMoveCmdType BC0093E59F1579A9; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B59695ED86791AF9; // 0x18
	::System::Boolean A2C2C0CD0C432F78; // 0x20
	::System::Byte _padding1[0x7];
	::System::Action_1<::System::Boolean>* B8DE076F1603CD59; // 0x28

	::System::Void _ctor(::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B5BA48844D79F576, ::System::Boolean FE32731D9E15C13D, ::System::Action_1<::System::Boolean>* BC809350E7699DCA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Boolean, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + A51DDC9804BD8D64__CTOR_OFFSET))(this, B4593EAE260067F6, B5BA48844D79F576, FE32731D9E15C13D, BC809350E7699DCA);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* BDA7A2A4EAD8EF25()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A51DDC9804BD8D64_BDA7A2A4EAD8EF25_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::NewMoveCmdType AC6200C2F88899D1()
	{
		return ((::miHoYo::HYG::Entities::NewMoveCmdType(*)(::PVOID))((::PBYTE)hIl2Cpp + A51DDC9804BD8D64_AC6200C2F88899D1_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A51DDC9804BD8D64_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean E6B56C938F982A38()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A51DDC9804BD8D64_E6B56C938F982A38_OFFSET))(this);
	}

	::System::Void E8FD02B5A822201F(::miHoYo::HYG::Entities::NewMoveCmdType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType))((::PBYTE)hIl2Cpp + A51DDC9804BD8D64_E8FD02B5A822201F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_1<::System::Boolean>* A4F72DA5BA220E5E()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A51DDC9804BD8D64_A4F72DA5BA220E5E_OFFSET))(this);
	}

	::System::Void B63D7D4BDB31A077(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + A51DDC9804BD8D64_B63D7D4BDB31A077_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B25E81BA87A86B5D(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + A51DDC9804BD8D64_B25E81BA87A86B5D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BF8B4A630BE034C7(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A51DDC9804BD8D64_BF8B4A630BE034C7_OFFSET))(this, E195662459BB85EA);
	}
};
