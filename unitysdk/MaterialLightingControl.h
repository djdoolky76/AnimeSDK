#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class F14153724FBB4353;
namespace System { class Action; }
namespace System { class Object; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define MATERIALLIGHTINGCONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0x8D80040)
#define MATERIALLIGHTINGCONTROL_BINDEVENTS_OFFSET UNITYSDK_OFFSET(0x8D80DD0)
#define MATERIALLIGHTINGCONTROL_CHECKLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0x8D7F770)
#define MATERIALLIGHTINGCONTROL_CREATEHANDLES_OFFSET UNITYSDK_OFFSET(0x8D80B90)
#define MATERIALLIGHTINGCONTROL_DESTROYHANDLES_OFFSET UNITYSDK_OFFSET(0x8D80430)
#define MATERIALLIGHTINGCONTROL_FORCELIGHTOFF_OFFSET UNITYSDK_OFFSET(0x8D80160)
#define MATERIALLIGHTINGCONTROL_GETHANDLEMATERIALS_OFFSET UNITYSDK_OFFSET(0x8D80820)
#define MATERIALLIGHTINGCONTROL_ISIGNOREDITHERRENDERER_OFFSET UNITYSDK_OFFSET(0x8D80670)
#define MATERIALLIGHTINGCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8D81090)
#define MATERIALLIGHTINGCONTROL_ONDITHER_OFFSET UNITYSDK_OFFSET(0x8D80560)
#define MATERIALLIGHTINGCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8D81240)
#define MATERIALLIGHTINGCONTROL_ONLIGHTSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x8D7F9E0)
#define MATERIALLIGHTINGCONTROL_ONUNDITHER_OFFSET UNITYSDK_OFFSET(0x8D7F4C0)
#define MATERIALLIGHTINGCONTROL_RECREATEHANDLE_OFFSET UNITYSDK_OFFSET(0x8D80200)
#define MATERIALLIGHTINGCONTROL_SETRENDERERSENABLED_OFFSET UNITYSDK_OFFSET(0x8D7F570)
#define MATERIALLIGHTINGCONTROL_START_OFFSET UNITYSDK_OFFSET(0x8D809A0)
#define MATERIALLIGHTINGCONTROL_UNBINDEVENTS_OFFSET UNITYSDK_OFFSET(0x8D7F270)
#define MATERIALLIGHTINGCONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0x8D811F0)

inline static constexpr unsigned int MaterialLightingControl_TypeDefinitionIndex = 21221;

class MaterialLightingControl : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::Single LightOffDitherRate; // 0x0
	::Il2CppArray<::System::Object*>* _materialTargets; // 0x20
	::Il2CppArray<::F14153724FBB4353*>* _handles; // 0x28
	::Il2CppArray<::UnityEngine::Renderer*>* _renderers; // 0x30
	::System::Boolean _renderersOff; // 0x38
	::System::Boolean _externalForceLightOff; // 0x39
	::System::Byte _padding0[0x6];
	::miHoYo::HYG::Entities::Entity _entity; // 0x40
	::System::Boolean _isLightOn; // 0x50
	::System::Boolean _lightStateApplied; // 0x51
	::System::Byte _padding1[0x6];
	::System::Action* _checkLightStateAction; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL__CTOR_OFFSET))(this);
	}

	::System::Void UnbindEvents()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_UNBINDEVENTS_OFFSET))(this);
	}

	::System::Void OnUndither(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_ONUNDITHER_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void CheckLightState()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_CHECKLIGHTSTATE_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_AWAKE_OFFSET))(this);
	}

	::System::Void ForceLightOff(::System::Boolean B315F258D9471855)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_FORCELIGHTOFF_OFFSET))(this, B315F258D9471855);
	}

	::F14153724FBB4353* RecreateHandle(::System::Int32 ACDA187818C585E5, ::UnityEngine::Renderer* B96B4032C959C874)
	{
		return ((::F14153724FBB4353*(*)(::PVOID, ::System::Int32, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_RECREATEHANDLE_OFFSET))(this, ACDA187818C585E5, B96B4032C959C874);
	}

	::System::Void DestroyHandles()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_DESTROYHANDLES_OFFSET))(this);
	}

	::System::Void OnDither(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Single E3B0078CA5AFBE56)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Single))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_ONDITHER_OFFSET))(this, EE32B1CCBFAD5A5B, E3B0078CA5AFBE56);
	}

	static ::System::Boolean IsIgnoreDitherRenderer(::UnityEngine::Renderer* B139C40FA156547E)
	{
		return ((::System::Boolean(*)(::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_ISIGNOREDITHERRENDERER_OFFSET))(B139C40FA156547E);
	}

	::System::Void OnLightStateChange(::System::Boolean EE960DAE463ECF4A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_ONLIGHTSTATECHANGE_OFFSET))(this, EE960DAE463ECF4A);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_START_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_ONDESTROY_OFFSET))(this);
	}

	::System::Void CreateHandles()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_CREATEHANDLES_OFFSET))(this);
	}

	::System::Void SetRenderersEnabled(::System::Boolean B7E1278EFD1FD08D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_SETRENDERERSENABLED_OFFSET))(this, B7E1278EFD1FD08D);
	}

	static ::Il2CppArray<::UnityEngine::Material*>* GetHandleMaterials(::F14153724FBB4353* E60C781D5FF2FD9B)
	{
		return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::F14153724FBB4353*))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_GETHANDLEMATERIALS_OFFSET))(E60C781D5FF2FD9B);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_ONENABLE_OFFSET))(this);
	}

	::System::Void BindEvents()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_BINDEVENTS_OFFSET))(this);
	}
};
