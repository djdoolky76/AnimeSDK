#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AD61EA2AC4A5AE60_A5F77C496F51F519_OFFSET UNITYSDK_OFFSET(0xBAFED30)
#define AD61EA2AC4A5AE60_A6E776ECDF5F8445_OFFSET UNITYSDK_OFFSET(0xBAFEF20)
#define AD61EA2AC4A5AE60_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBAFED40)
#define AD61EA2AC4A5AE60_AA202899DF8A3149_OFFSET UNITYSDK_OFFSET(0xBAFEF40)
#define AD61EA2AC4A5AE60_AE057DB71B009F21_OFFSET UNITYSDK_OFFSET(0xBAFECC0)
#define AD61EA2AC4A5AE60_AEC697E2E3621099_OFFSET UNITYSDK_OFFSET(0xBAFED20)
#define AD61EA2AC4A5AE60_B123C890ED7173E2_OFFSET UNITYSDK_OFFSET(0xBAFED10)
#define AD61EA2AC4A5AE60_BF0C70A91AEA63EC_OFFSET UNITYSDK_OFFSET(0xBAFECE0)
#define AD61EA2AC4A5AE60_BF7991081D2F8BEB_OFFSET UNITYSDK_OFFSET(0xBAFEF30)
#define AD61EA2AC4A5AE60_E1B9D0A77FFF3D89_OFFSET UNITYSDK_OFFSET(0xBAFECD0)
#define AD61EA2AC4A5AE60_E505BB0600326B9E_OFFSET UNITYSDK_OFFSET(0xBAFEF50)
#define AD61EA2AC4A5AE60__CTOR_OFFSET UNITYSDK_OFFSET(0xBAFECF0)

inline static constexpr unsigned int AD61EA2AC4A5AE60_TypeDefinitionIndex = 9916;

struct alignas(8) AD61EA2AC4A5AE60
{
	::UnityEngine::Vector3 AB6D16D49FED0671; // 0x10
	::System::Single FB9B82D22553DF5F; // 0x1C
	::System::Single E93F0F4F7E7FD869; // 0x20
	::System::Byte _padding0[0x4];
	::System::Action* FA6C2098169D87C0; // 0x28
	::System::Func_1<::System::Boolean>* BC5FDD98B30B5C84; // 0x30

	::System::Void _ctor(::UnityEngine::Vector3 EB31F97A6C8BC94F, ::System::Single F117D6EABE60D695, ::System::Single A285B59548E46011, ::System::Action* A55056967742FC3E, ::System::Func_1<::System::Boolean>* AF4E93AEFC1C80AB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Action*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + AD61EA2AC4A5AE60__CTOR_OFFSET))(this, EB31F97A6C8BC94F, F117D6EABE60D695, A285B59548E46011, A55056967742FC3E, AF4E93AEFC1C80AB);
	}

	::System::Void AE057DB71B009F21(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AD61EA2AC4A5AE60_AE057DB71B009F21_OFFSET))(this, E195662459BB85EA);
	}

	::System::Func_1<::System::Boolean>* E1B9D0A77FFF3D89()
	{
		return ((::System::Func_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AD61EA2AC4A5AE60_E1B9D0A77FFF3D89_OFFSET))(this);
	}

	::UnityEngine::Vector3 BF0C70A91AEA63EC()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AD61EA2AC4A5AE60_BF0C70A91AEA63EC_OFFSET))(this);
	}

	::System::Single B123C890ED7173E2()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AD61EA2AC4A5AE60_B123C890ED7173E2_OFFSET))(this);
	}

	::System::Void AEC697E2E3621099(::System::Func_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + AD61EA2AC4A5AE60_AEC697E2E3621099_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A5F77C496F51F519(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + AD61EA2AC4A5AE60_A5F77C496F51F519_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AD61EA2AC4A5AE60_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Action* A6E776ECDF5F8445()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + AD61EA2AC4A5AE60_A6E776ECDF5F8445_OFFSET))(this);
	}

	::System::Single BF7991081D2F8BEB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AD61EA2AC4A5AE60_BF7991081D2F8BEB_OFFSET))(this);
	}

	::System::Void AA202899DF8A3149(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AD61EA2AC4A5AE60_AA202899DF8A3149_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E505BB0600326B9E(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AD61EA2AC4A5AE60_E505BB0600326B9E_OFFSET))(this, E195662459BB85EA);
	}
};
