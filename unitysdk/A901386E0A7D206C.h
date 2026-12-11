#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/MovementMode.h"

#define A901386E0A7D206C_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0x983FEF0)
#define A901386E0A7D206C_FD557F21269A7FF3_1_OFFSET UNITYSDK_OFFSET(0x983FB40)
#define A901386E0A7D206C_FD557F21269A7FF3_2_OFFSET UNITYSDK_OFFSET(0x9840010)
#define A901386E0A7D206C_FD557F21269A7FF3_OFFSET UNITYSDK_OFFSET(0x983FA80)

inline static constexpr unsigned int A901386E0A7D206C_TypeDefinitionIndex = 21798;

struct alignas(4) A901386E0A7D206C
{
	::System::UInt32 A4FF82E8EFEACC43; // 0x10
	::miHoYo::HYG::MovementMode BD1F4332667BD535; // 0x14
	::UnityEngine::Vector3 E00DA2332FB3F75E; // 0x18
	::UnityEngine::Quaternion EAAAC951BBAE27C3; // 0x24
	::UnityEngine::Vector3 ECA1A4D5396243C1; // 0x34
	::UnityEngine::Quaternion EA64D693C87192AB; // 0x40
	::System::Boolean F24EB565A0F5D93B; // 0x50
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 AFF791301BB5AB7E; // 0x54
	::System::UInt32 E2042F8B766A0A5F; // 0x60

	static ::System::Boolean FD557F21269A7FF3(::System::Single E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + A901386E0A7D206C_FD557F21269A7FF3_OFFSET))(E195662459BB85EA);
	}

	static ::System::Boolean FD557F21269A7FF3_1(::UnityEngine::Quaternion E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + A901386E0A7D206C_FD557F21269A7FF3_1_OFFSET))(E195662459BB85EA);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A901386E0A7D206C_ADED86E8121898D5_OFFSET))(this);
	}

	static ::System::Boolean FD557F21269A7FF3_2(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A901386E0A7D206C_FD557F21269A7FF3_2_OFFSET))(E195662459BB85EA);
	}
};
