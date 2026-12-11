#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace miHoYo::HYG { class SmoothShakeConfig; }

#define MIHOYO_HYG_DEFAULTSMOOTHSHAKESELECTOR_TRYGETSMOOTHSHAKECONFIG_OFFSET UNITYSDK_OFFSET(0x9AD6100)
#define MIHOYO_HYG_DEFAULTSMOOTHSHAKESELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x9AD6270)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DefaultSmoothShakeSelector_TypeDefinitionIndex = 2325;

	class DefaultSmoothShakeSelector : public ::UnityEngine::ScriptableObject
	{
	public:
		::Il2CppArray<::System::Object*>* selections; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTSMOOTHSHAKESELECTOR__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetSmoothShakeConfig(::System::Int32 F0C4195D45FF4AC5, ::miHoYo::HYG::SmoothShakeConfig*& F060E33C3417F783)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::SmoothShakeConfig*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTSMOOTHSHAKESELECTOR_TRYGETSMOOTHSHAKECONFIG_OFFSET))(this, F0C4195D45FF4AC5, F060E33C3417F783);
		}
	};
}
