#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class E118A438A0F54DB3;
namespace System { class Action; }

#define E118A438A0F54DB3_E622A4EBEEA2FDEC_A55F7668B1BB0389_OFFSET UNITYSDK_OFFSET(0x8D367C0)
#define E118A438A0F54DB3_E622A4EBEEA2FDEC__CTOR_OFFSET UNITYSDK_OFFSET(0x8D33A00)

inline static constexpr unsigned int E118A438A0F54DB3_E622A4EBEEA2FDEC_TypeDefinitionIndex = 21071;

class E118A438A0F54DB3_E622A4EBEEA2FDEC : public ::System::Object
{
public:
	::System::Action* AC076349D84DE1D2; // 0x10
	::E118A438A0F54DB3* BC616BB28EA26010; // 0x18
	::System::Boolean FF942ABB9C49E01D; // 0x20
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 FD92C7F0D0892CF5; // 0x24
	::UnityEngine::Vector3 A5EC181AC2EC5E6E; // 0x30
	::UnityEngine::Quaternion EBD79773856AA7FD; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E118A438A0F54DB3_E622A4EBEEA2FDEC__CTOR_OFFSET))(this);
	}

	::System::Void A55F7668B1BB0389()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E118A438A0F54DB3_E622A4EBEEA2FDEC_A55F7668B1BB0389_OFFSET))(this);
	}
};
