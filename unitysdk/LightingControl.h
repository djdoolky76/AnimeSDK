#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define LIGHTINGCONTROL_APPLYLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xC75BA40)
#define LIGHTINGCONTROL_BINDEVENTS_OFFSET UNITYSDK_OFFSET(0xC75C850)
#define LIGHTINGCONTROL_CHECKLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xC75C100)
#define LIGHTINGCONTROL_FORCELIGHTOFF_OFFSET UNITYSDK_OFFSET(0xC75C5F0)
#define LIGHTINGCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC75BDA0)
#define LIGHTINGCONTROL_ONDITHER_OFFSET UNITYSDK_OFFSET(0xC75CAE0)
#define LIGHTINGCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC75B7A0)
#define LIGHTINGCONTROL_ONLIGHTSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xC75B980)
#define LIGHTINGCONTROL_ONUNDITHER_OFFSET UNITYSDK_OFFSET(0xC75C3D0)
#define LIGHTINGCONTROL_SETLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xC75BCF0)
#define LIGHTINGCONTROL_SETSKIPEVENTUPDATE_OFFSET UNITYSDK_OFFSET(0xC75C550)
#define LIGHTINGCONTROL_START_OFFSET UNITYSDK_OFFSET(0xC75C690)
#define LIGHTINGCONTROL_UNBINDEVENTS_OFFSET UNITYSDK_OFFSET(0xC75BED0)
#define LIGHTINGCONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0xC75BCA0)

inline static constexpr unsigned int LightingControl_TypeDefinitionIndex = 14073;

class LightingControl : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::Single LightOffDitherRate; // 0x0
	::UnityEngine::Transform* lightObject; // 0x20
	::UnityEngine::Transform* nightLightObject; // 0x28
	::System::Boolean _externalForceLightOff; // 0x30
	::System::Boolean _skipEventUpdate; // 0x31
	::System::Byte _padding0[0x6];
	::Il2CppArray<::UnityEngine::Renderer*>* _renderers; // 0x38
	::System::Boolean _renderersOff; // 0x40
	::System::Byte _padding1[0x7];
	::miHoYo::HYG::Entities::Entity _entity; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTINGCONTROL__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTINGCONTROL_ONENABLE_OFFSET))(this);
	}

	::System::Void OnLightStateChange(::System::Boolean AE9E82935A08DAC1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIGHTINGCONTROL_ONLIGHTSTATECHANGE_OFFSET))(this, AE9E82935A08DAC1);
	}

	::System::Void SetLightState(::System::Boolean AE9E82935A08DAC1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIGHTINGCONTROL_SETLIGHTSTATE_OFFSET))(this, AE9E82935A08DAC1);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTINGCONTROL_ONDESTROY_OFFSET))(this);
	}

	::System::Void CheckLightState()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTINGCONTROL_CHECKLIGHTSTATE_OFFSET))(this);
	}

	::System::Void UnbindEvents()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTINGCONTROL_UNBINDEVENTS_OFFSET))(this);
	}

	::System::Void OnUndither(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + LIGHTINGCONTROL_ONUNDITHER_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void SetSkipEventUpdate(::System::Boolean E471B85B0B0E5230)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIGHTINGCONTROL_SETSKIPEVENTUPDATE_OFFSET))(this, E471B85B0B0E5230);
	}

	::System::Void ForceLightOff(::System::Boolean A70B9075F70B51A9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIGHTINGCONTROL_FORCELIGHTOFF_OFFSET))(this, A70B9075F70B51A9);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTINGCONTROL_START_OFFSET))(this);
	}

	::System::Void BindEvents()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTINGCONTROL_BINDEVENTS_OFFSET))(this);
	}

	::System::Void OnDither(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Single E3B0078CA5AFBE56)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTINGCONTROL_ONDITHER_OFFSET))(this, EE32B1CCBFAD5A5B, E3B0078CA5AFBE56);
	}

	::System::Void ApplyLightState(::System::Boolean AE9E82935A08DAC1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIGHTINGCONTROL_APPLYLIGHTSTATE_OFFSET))(this, AE9E82935A08DAC1);
	}
};
