#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityInteractionCallTool.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class LayerBlurPlayer;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define KALINTREEDISSOLVE_AWAKE_OFFSET UNITYSDK_OFFSET(0xBAFB730)
#define KALINTREEDISSOLVE_BREAK_OFFSET UNITYSDK_OFFSET(0xBAFAFF0)
#define KALINTREEDISSOLVE_ONHIT_OFFSET UNITYSDK_OFFSET(0xBAFB380)
#define KALINTREEDISSOLVE_REVERT_OFFSET UNITYSDK_OFFSET(0xBAFBA40)
#define KALINTREEDISSOLVE_TESTBREAK_OFFSET UNITYSDK_OFFSET(0xBAFC0E0)
#define KALINTREEDISSOLVE_TESTCUT_OFFSET UNITYSDK_OFFSET(0xBAFB640)
#define KALINTREEDISSOLVE_TESTREVERT_OFFSET UNITYSDK_OFFSET(0xBAFB290)
#define KALINTREEDISSOLVE__CTOR_OFFSET UNITYSDK_OFFSET(0xBAFAE60)
#define KALINTREEDISSOLVE___IFIXBASEPROXY_BREAK_OFFSET UNITYSDK_OFFSET(0xBAFC200)
#define KALINTREEDISSOLVE___IFIXBASEPROXY_ONHIT_OFFSET UNITYSDK_OFFSET(0xBAFAFD0)
#define KALINTREEDISSOLVE___IFIXBASEPROXY_REVERT_OFFSET UNITYSDK_OFFSET(0xBAFBA20)

inline static constexpr unsigned int KalinTreeDissolve_TypeDefinitionIndex = 9907;

class KalinTreeDissolve : public ::miHoYo::HYG::Entities::EntityInteractionCallTool
{
public:
	::UnityEngine::GameObject* trunk; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* sphereList; // 0x28
	::LayerBlurPlayer* trunkEffect; // 0x30
	::LayerBlurPlayer* sphereEffect; // 0x38
	::System::UInt32 currentHealthTest; // 0x40
	::System::UInt32 maxHealthTest; // 0x44
	::System::Collections::Generic::List_1<::LayerBlurPlayer*>* sphereList_dead; // 0x48
	::System::Collections::Generic::List_1<::LayerBlurPlayer*>* sphereList_alive; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KALINTREEDISSOLVE__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_OnHit(::miHoYo::HYG::Entities::Entity BB578268137759BE, ::System::UInt32 E69A57FE9294A46A, ::System::UInt32 F2529F2A3B190D25)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + KALINTREEDISSOLVE___IFIXBASEPROXY_ONHIT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
	}

	::System::Void Break(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::System::Action* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::Action*))((::PBYTE)hIl2Cpp + KALINTREEDISSOLVE_BREAK_OFFSET))(this, B57A48BA7F25F541, BCE7ABB9696C7107, AC076349D84DE1D2);
	}

	::System::Void TestRevert()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KALINTREEDISSOLVE_TESTREVERT_OFFSET))(this);
	}

	::System::Void OnHit(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 EA96E29BBC7E4C1E, ::System::UInt32 F625632A399B7CAC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + KALINTREEDISSOLVE_ONHIT_OFFSET))(this, B57A48BA7F25F541, EA96E29BBC7E4C1E, F625632A399B7CAC);
	}

	::System::Void TestCut()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KALINTREEDISSOLVE_TESTCUT_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KALINTREEDISSOLVE_AWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Revert(::miHoYo::HYG::Entities::Entity BB578268137759BE, ::System::UInt32 E69A57FE9294A46A, ::System::UInt32 F2529F2A3B190D25)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + KALINTREEDISSOLVE___IFIXBASEPROXY_REVERT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
	}

	::System::Void Revert(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 EA96E29BBC7E4C1E, ::System::UInt32 F625632A399B7CAC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + KALINTREEDISSOLVE_REVERT_OFFSET))(this, B57A48BA7F25F541, EA96E29BBC7E4C1E, F625632A399B7CAC);
	}

	::System::Void TestBreak()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KALINTREEDISSOLVE_TESTBREAK_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Break(::miHoYo::HYG::Entities::Entity BB578268137759BE, ::UnityEngine::Vector3 E69A57FE9294A46A, ::System::Action* F2529F2A3B190D25)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::Action*))((::PBYTE)hIl2Cpp + KALINTREEDISSOLVE___IFIXBASEPROXY_BREAK_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
	}
};
