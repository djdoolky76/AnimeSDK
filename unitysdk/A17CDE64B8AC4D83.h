#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskHandle.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A17CDE64B8AC4D83_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB8712D0)
#define A17CDE64B8AC4D83_ACF45CA0AE7714D3_OFFSET UNITYSDK_OFFSET(0xB871560)
#define A17CDE64B8AC4D83_B736D8D2B59C3BA1_OFFSET UNITYSDK_OFFSET(0xB871530)
#define A17CDE64B8AC4D83_BB8FAA93D730F10A_OFFSET UNITYSDK_OFFSET(0xB871570)
#define A17CDE64B8AC4D83_BDD0C36CBB4C17C4_OFFSET UNITYSDK_OFFSET(0xB871510)
#define A17CDE64B8AC4D83_E52BE72FA83185C1_OFFSET UNITYSDK_OFFSET(0xB871180)
#define A17CDE64B8AC4D83_E5BA370D30D6C556_OFFSET UNITYSDK_OFFSET(0xB871520)
#define A17CDE64B8AC4D83_E82066DE3A17559E_OFFSET UNITYSDK_OFFSET(0xB871500)
#define A17CDE64B8AC4D83_EB56BA316190D182_OFFSET UNITYSDK_OFFSET(0xB871540)
#define A17CDE64B8AC4D83_EC8537A73028CED1_OFFSET UNITYSDK_OFFSET(0xB871590)
#define A17CDE64B8AC4D83_F44F723BA8CFB462_OFFSET UNITYSDK_OFFSET(0xB871190)
#define A17CDE64B8AC4D83_F53465432B9EB664_OFFSET UNITYSDK_OFFSET(0xB871210)
#define A17CDE64B8AC4D83_F8BA69D477789039_OFFSET UNITYSDK_OFFSET(0xB8711A0)
#define A17CDE64B8AC4D83_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xB871220)
#define A17CDE64B8AC4D83_FD4BAB9D83B36A86_OFFSET UNITYSDK_OFFSET(0xB871550)
#define A17CDE64B8AC4D83_FF932FF99ADEF745_OFFSET UNITYSDK_OFFSET(0xB8711B0)
#define A17CDE64B8AC4D83__CTOR_OFFSET UNITYSDK_OFFSET(0xB8711C0)

inline static constexpr unsigned int A17CDE64B8AC4D83_TypeDefinitionIndex = 9158;

struct alignas(8) A17CDE64B8AC4D83
{
	::UnityEngine::Vector3 E50FD871B9B2F745; // 0x10
	::System::Single E26639A9A0BDB900; // 0x1C
	::UnityEngine::Vector3 F5FD12BCC5A1B1C9; // 0x20
	::System::Single B17A9694384F8673; // 0x2C
	::System::Boolean F8924E7E4DA6C596; // 0x30
	::System::Boolean F395CB1EA9DAC094; // 0x31
	::System::Byte _padding0[0x6];
	::System::Action_1<::System::Boolean>* B19CB634BDE91A15; // 0x38

	::System::Void _ctor(::UnityEngine::Vector3 E98DF407115C18BB, ::UnityEngine::Vector3 AFF42166604BCC8D, ::System::Single AE03D669827B6361, ::System::Single A17145CDE474B15F, ::System::Boolean AD7A98204B49E51C, ::System::Action_1<::System::Boolean>* BF13A1A710717AD3, ::System::Boolean B4635921EE9C6AEB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Boolean, ::System::Action_1<::System::Boolean>*, ::System::Boolean))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83__CTOR_OFFSET))(this, E98DF407115C18BB, AFF42166604BCC8D, AE03D669827B6361, A17145CDE474B15F, AD7A98204B49E51C, BF13A1A710717AD3, B4635921EE9C6AEB);
	}

	::UnityEngine::Vector3 E52BE72FA83185C1()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_E52BE72FA83185C1_OFFSET))(this);
	}

	::System::Void F44F723BA8CFB462(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_F44F723BA8CFB462_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F8BA69D477789039(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_F8BA69D477789039_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean FF932FF99ADEF745()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_FF932FF99ADEF745_OFFSET))(this);
	}

	::System::Action_1<::System::Boolean>* F53465432B9EB664()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_F53465432B9EB664_OFFSET))(this);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Single E82066DE3A17559E()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_E82066DE3A17559E_OFFSET))(this);
	}

	::System::Void BDD0C36CBB4C17C4(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_BDD0C36CBB4C17C4_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E5BA370D30D6C556(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_E5BA370D30D6C556_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean B736D8D2B59C3BA1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_B736D8D2B59C3BA1_OFFSET))(this);
	}

	::System::Void EB56BA316190D182(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_EB56BA316190D182_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::MoveTaskHandle& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::MoveTaskHandle&))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Void FD4BAB9D83B36A86(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_FD4BAB9D83B36A86_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single ACF45CA0AE7714D3()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_ACF45CA0AE7714D3_OFFSET))(this);
	}

	::UnityEngine::Vector3 BB8FAA93D730F10A()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_BB8FAA93D730F10A_OFFSET))(this);
	}

	::System::Void EC8537A73028CED1(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + A17CDE64B8AC4D83_EC8537A73028CED1_OFFSET))(this, E195662459BB85EA);
	}
};
