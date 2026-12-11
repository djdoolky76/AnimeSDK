#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F1F685904B0FA58E.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A9764233F21D3549_A25ADE09C3587F77_OFFSET UNITYSDK_OFFSET(0xB7AA8E0)
#define A9764233F21D3549_A587FF26885A569D_OFFSET UNITYSDK_OFFSET(0xB7AA8F0)
#define A9764233F21D3549_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7AA520)
#define A9764233F21D3549_B6C04626186FE07E_OFFSET UNITYSDK_OFFSET(0xB7AA8D0)
#define A9764233F21D3549_F51D1747ADE991E9_OFFSET UNITYSDK_OFFSET(0xB7AA900)
#define A9764233F21D3549__CTOR_OFFSET UNITYSDK_OFFSET(0xB7AA8C0)

inline static constexpr unsigned int A9764233F21D3549_TypeDefinitionIndex = 8793;

struct alignas(8) A9764233F21D3549
{
	::System::Boolean E425CC3E0D490A95; // 0x10
	::System::Byte _padding0[0x7];
	::System::Action_1<::F1F685904B0FA58E>* A4846DF022BF6E15; // 0x18

	::System::Void _ctor(::System::Boolean FDACC0109E60A5E9, ::System::Action_1<::F1F685904B0FA58E>* ABCA32707FB60E72)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action_1<::F1F685904B0FA58E>*))((::PBYTE)hIl2Cpp + A9764233F21D3549__CTOR_OFFSET))(this, FDACC0109E60A5E9, ABCA32707FB60E72);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A9764233F21D3549_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Action_1<::F1F685904B0FA58E>* B6C04626186FE07E()
	{
		return ((::System::Action_1<::F1F685904B0FA58E>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A9764233F21D3549_B6C04626186FE07E_OFFSET))(this);
	}

	::System::Void A25ADE09C3587F77(::System::Action_1<::F1F685904B0FA58E>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::F1F685904B0FA58E>*))((::PBYTE)hIl2Cpp + A9764233F21D3549_A25ADE09C3587F77_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A587FF26885A569D(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A9764233F21D3549_A587FF26885A569D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean F51D1747ADE991E9()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A9764233F21D3549_F51D1747ADE991E9_OFFSET))(this);
	}
};
