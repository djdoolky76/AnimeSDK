#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/AxisState_Recentering.h"
#include "unitysdk/Cinemachine/AxisState_SpeedMode.h"
#include "unitysdk/System/ValueType.h"

namespace Cinemachine { class AxisState_IInputAxisProvider; }
namespace System { class String; }

#define CINEMACHINE_AXISSTATE_CLAMPVALUE_OFFSET UNITYSDK_OFFSET(0xD8435D0)
#define CINEMACHINE_AXISSTATE_GETMAXSPEED_OFFSET UNITYSDK_OFFSET(0xD843160)
#define CINEMACHINE_AXISSTATE_MAXSPEEDUPDATE_OFFSET UNITYSDK_OFFSET(0xD843220)
#define CINEMACHINE_AXISSTATE_RESET_OFFSET UNITYSDK_OFFSET(0xD843B60)
#define CINEMACHINE_AXISSTATE_SETINPUTAXISPROVIDER_OFFSET UNITYSDK_OFFSET(0xD843650)
#define CINEMACHINE_AXISSTATE_SET_HASRECENTERING_OFFSET UNITYSDK_OFFSET(0xD8435C0)
#define CINEMACHINE_AXISSTATE_SET_VALUERANGELOCKED_OFFSET UNITYSDK_OFFSET(0xD843150)
#define CINEMACHINE_AXISSTATE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD843660)
#define CINEMACHINE_AXISSTATE_VALIDATE_OFFSET UNITYSDK_OFFSET(0xD8431E0)
#define CINEMACHINE_AXISSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD843510)

namespace Cinemachine
{
	inline static constexpr unsigned int AxisState_TypeDefinitionIndex = 56970;

	struct alignas(8) AxisState
	{
		::System::Single Value; // 0x10
		::Cinemachine::AxisState_SpeedMode m_SpeedMode; // 0x14
		::System::Single m_MaxSpeed; // 0x18
		::System::Single m_AccelTime; // 0x1C
		::System::Single m_DecelTime; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* m_InputAxisName; // 0x28
		::System::Single m_InputAxisValue; // 0x30
		::System::Boolean m_InvertInput; // 0x34
		::System::Byte _padding1[0x3];
		::System::Single m_MinValue; // 0x38
		::System::Single m_MaxValue; // 0x3C
		::System::Boolean m_Wrap; // 0x40
		::System::Byte _padding2[0x3];
		::Cinemachine::AxisState_Recentering m_Recentering; // 0x44
		::System::Single m_CurrentSpeed; // 0x64
		::System::Single m_LastUpdateTime; // 0x68
		::System::Int32 m_LastUpdateFrame; // 0x6C
		::Cinemachine::AxisState_IInputAxisProvider* m_InputAxisProvider; // 0x70
		::System::Int32 m_InputAxisIndex; // 0x78
		::System::Boolean _ValueRangeLocked_k__BackingField; // 0x7C
		::System::Boolean _HasRecentering_k__BackingField; // 0x7D

		::System::Void _ctor(::System::Single F9A4B8BE36964FBB, ::System::Single E4E3FB031173C8B4, ::System::Boolean F264585FAE393D16, ::System::Boolean A35C97EF0ED663B7, ::System::Single B41E24263719792E, ::System::Single F5FB2A657BC489E6, ::System::Single EDD6F43D5D2705B9, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean B93AF130A5643B27)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_AXISSTATE__CTOR_OFFSET))(this, F9A4B8BE36964FBB, E4E3FB031173C8B4, F264585FAE393D16, A35C97EF0ED663B7, B41E24263719792E, F5FB2A657BC489E6, EDD6F43D5D2705B9, E72BDBB74FF9E4A2, B93AF130A5643B27);
		}

		::System::Void set_ValueRangeLocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_AXISSTATE_SET_VALUERANGELOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetMaxSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_AXISSTATE_GETMAXSPEED_OFFSET))(this);
		}

		::System::Void Validate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_AXISSTATE_VALIDATE_OFFSET))(this);
		}

		::System::Boolean MaxSpeedUpdate(::System::Single ED98CF975E7FF3B0, ::System::Single E137857F053F828C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_AXISSTATE_MAXSPEEDUPDATE_OFFSET))(this, ED98CF975E7FF3B0, E137857F053F828C);
		}

		::System::Void set_HasRecentering(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_AXISSTATE_SET_HASRECENTERING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single ClampValue(::System::Single EA22924C70403BEB)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_AXISSTATE_CLAMPVALUE_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void SetInputAxisProvider(::System::Int32 EC12E2CAB40B9172, ::Cinemachine::AxisState_IInputAxisProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Cinemachine::AxisState_IInputAxisProvider*))((::PBYTE)hIl2Cpp + CINEMACHINE_AXISSTATE_SETINPUTAXISPROVIDER_OFFSET))(this, EC12E2CAB40B9172, B6C1F58957DAAAF5);
		}

		::System::Boolean Update(::System::Single E137857F053F828C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_AXISSTATE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_AXISSTATE_RESET_OFFSET))(this);
		}
	};
}
