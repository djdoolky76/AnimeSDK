#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F270CE2E43486195_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8CE8C30)
#define F270CE2E43486195_A98E284A950FF91F_OFFSET UNITYSDK_OFFSET(0x8CE8E30)
#define F270CE2E43486195_AC0AE387BA8FCF06_OFFSET UNITYSDK_OFFSET(0x8CE8E70)
#define F270CE2E43486195_B61BFAAF0CA2B074_OFFSET UNITYSDK_OFFSET(0x8CE8EA0)
#define F270CE2E43486195_B81A5227EB0C6005_OFFSET UNITYSDK_OFFSET(0x8CE8E50)
#define F270CE2E43486195_E19ABFE6B792E3E7_OFFSET UNITYSDK_OFFSET(0x8CE8E60)
#define F270CE2E43486195_E79494CA4D4DF9E8_OFFSET UNITYSDK_OFFSET(0x8CE8E20)
#define F270CE2E43486195_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0x8CE8B80)
#define F270CE2E43486195__CTOR_OFFSET UNITYSDK_OFFSET(0x8CE8E80)

inline static constexpr unsigned int F270CE2E43486195_TypeDefinitionIndex = 20922;

struct alignas(4) F270CE2E43486195
{
	::UnityEngine::Vector3 E6755D391A6F3683; // 0x10
	::UnityEngine::Vector3 F5D619106D2ADF8B; // 0x1C
	::System::Single F81D0801728ECF28; // 0x28

	::System::Void _ctor(::UnityEngine::Vector3 BA90EC72177292EF, ::UnityEngine::Vector3 F2844AFB4B35366C, ::System::Single F7C0B59174E95AC1)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + F270CE2E43486195__CTOR_OFFSET))(this, BA90EC72177292EF, F2844AFB4B35366C, F7C0B59174E95AC1);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F270CE2E43486195_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + F270CE2E43486195_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Void E79494CA4D4DF9E8(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F270CE2E43486195_E79494CA4D4DF9E8_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 A98E284A950FF91F()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F270CE2E43486195_A98E284A950FF91F_OFFSET))(this);
	}

	::UnityEngine::Vector3 B81A5227EB0C6005()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F270CE2E43486195_B81A5227EB0C6005_OFFSET))(this);
	}

	::System::Void E19ABFE6B792E3E7(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F270CE2E43486195_E19ABFE6B792E3E7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single AC0AE387BA8FCF06()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + F270CE2E43486195_AC0AE387BA8FCF06_OFFSET))(this);
	}

	::System::Void B61BFAAF0CA2B074(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F270CE2E43486195_B61BFAAF0CA2B074_OFFSET))(this, E195662459BB85EA);
	}
};
