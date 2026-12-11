#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class AkEnvironment_A1B37F0E27061B46;
class AkEnvironment_A7BFA7CC3852B1F5;
namespace AK::Wwise { class AuxBus; }
namespace UnityEngine { class Collider; }

#define AKENVIRONMENT_AWAKE_OFFSET UNITYSDK_OFFSET(0x6181610)
#define AKENVIRONMENT_GETAUXBUSID_OFFSET UNITYSDK_OFFSET(0x6181790)
#define AKENVIRONMENT_GETCOLLIDER_OFFSET UNITYSDK_OFFSET(0x6181600)
#define AKENVIRONMENT_GET_COLLIDER_OFFSET UNITYSDK_OFFSET(0x61818C0)
#define AKENVIRONMENT_GET_M_AUXBUSID_OFFSET UNITYSDK_OFFSET(0x6181850)
#define AKENVIRONMENT_GET_VALUEGUID_OFFSET UNITYSDK_OFFSET(0x6181660)
#define AKENVIRONMENT_SET_COLLIDER_OFFSET UNITYSDK_OFFSET(0x61818B0)
#define AKENVIRONMENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x61818D0)
#define AKENVIRONMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x61817F0)

inline static constexpr unsigned int AkEnvironment_TypeDefinitionIndex = 60234;

class AkEnvironment : public ::UnityEngine::MonoBehaviour
{
public:
	static ::AkEnvironment_A7BFA7CC3852B1F5** StaticGet_s_compareByPriority()
	{
		return (::AkEnvironment_A7BFA7CC3852B1F5**)Il2CppClass::FromTypeDefinitionIndex(AkEnvironment_TypeDefinitionIndex)->GetStaticField(0x180, 2);
	}
	static ::AkEnvironment_A1B37F0E27061B46** StaticGet_s_compareBySelectionAlgorithm()
	{
		return (::AkEnvironment_A1B37F0E27061B46**)Il2CppClass::FromTypeDefinitionIndex(AkEnvironment_TypeDefinitionIndex)->GetStaticField(0x188, 2);
	}
	// static const ::System::Int32 MAX_NB_ENVIRONMENTS = 0x4; // 0x0
	::System::Boolean excludeOthers; // 0x20
	::System::Boolean isDefault; // 0x21
	::System::Byte _padding0[0x6];
	::AK::Wwise::AuxBus* data; // 0x28
	::UnityEngine::Collider* _Collider_k__BackingField; // 0x30
	::System::Int32 priority; // 0x38
	::System::Int32 auxBusIdInternal; // 0x3C
	::Il2CppArray<::System::Byte>* valueGuidInternal; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKENVIRONMENT__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKENVIRONMENT__CCTOR_OFFSET))();
	}

	::UnityEngine::Collider* GetCollider()
	{
		return ((::UnityEngine::Collider*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKENVIRONMENT_GETCOLLIDER_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKENVIRONMENT_AWAKE_OFFSET))(this);
	}

	::Il2CppArray<::System::Byte>* get_valueGuid()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKENVIRONMENT_GET_VALUEGUID_OFFSET))(this);
	}

	::System::UInt32 GetAuxBusID()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKENVIRONMENT_GETAUXBUSID_OFFSET))(this);
	}

	::System::Int32 get_m_auxBusID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKENVIRONMENT_GET_M_AUXBUSID_OFFSET))(this);
	}

	::System::Void set_Collider(::UnityEngine::Collider* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + AKENVIRONMENT_SET_COLLIDER_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Collider* get_Collider()
	{
		return ((::UnityEngine::Collider*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKENVIRONMENT_GET_COLLIDER_OFFSET))(this);
	}
};
