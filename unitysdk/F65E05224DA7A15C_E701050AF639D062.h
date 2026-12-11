#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F65E05224DA7A15C_BindingKind.h"
#include "unitysdk/System/Object.h"

class F65E05224DA7A15C_F9F8E7572E408894;
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::UI { class Button; }

#define F65E05224DA7A15C_E701050AF639D062__CTOR_OFFSET UNITYSDK_OFFSET(0x875F930)

inline static constexpr unsigned int F65E05224DA7A15C_E701050AF639D062_TypeDefinitionIndex = 19204;

class F65E05224DA7A15C_E701050AF639D062 : public ::System::Object
{
public:
	::System::Object* A81598E7E3B31AD0; // 0x10
	::UnityEngine::GameObject* EBD02A871A317314; // 0x18
	::UnityEngine::Events::UnityAction* A326794F156D2F04; // 0x20
	::F65E05224DA7A15C_F9F8E7572E408894* A93F548134D3DD08; // 0x28
	::UnityEngine::Events::UnityAction* AA8371220A519C42; // 0x30
	::UnityEngine::UI::Button* B31A5CC4B91A03D1; // 0x38
	::F65E05224DA7A15C_BindingKind AC40A4EEFE9F9793; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F65E05224DA7A15C_E701050AF639D062__CTOR_OFFSET))(this);
	}
};
