#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define TMPRO_MARKPOSITIONADJUSTMENT_GET_XPOSITIONADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x14F65D70)
#define TMPRO_MARKPOSITIONADJUSTMENT_GET_YPOSITIONADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x14F65D80)
#define TMPRO_MARKPOSITIONADJUSTMENT_SET_XPOSITIONADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x14F65D90)
#define TMPRO_MARKPOSITIONADJUSTMENT_SET_YPOSITIONADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x14F65D60)
#define TMPRO_MARKPOSITIONADJUSTMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14F65D50)

namespace TMPro
{
	inline static constexpr unsigned int MarkPositionAdjustment_TypeDefinitionIndex = 55653;

	struct alignas(4) MarkPositionAdjustment
	{
		::System::Single m_XPositionAdjustment; // 0x10
		::System::Single m_YPositionAdjustment; // 0x14

		::System::Void _ctor(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + TMPRO_MARKPOSITIONADJUSTMENT__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Void set_yPositionAdjustment(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + TMPRO_MARKPOSITIONADJUSTMENT_SET_YPOSITIONADJUSTMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_xPositionAdjustment()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_MARKPOSITIONADJUSTMENT_GET_XPOSITIONADJUSTMENT_OFFSET))(this);
		}

		::System::Single get_yPositionAdjustment()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_MARKPOSITIONADJUSTMENT_GET_YPOSITIONADJUSTMENT_OFFSET))(this);
		}

		::System::Void set_xPositionAdjustment(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + TMPRO_MARKPOSITIONADJUSTMENT_SET_XPOSITIONADJUSTMENT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
