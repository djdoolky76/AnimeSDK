#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class MouseEnterEvent; }

#define UNITYENGINE_UIELEMENTS_MOUSEENTEREVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1531D3D0)
#define UNITYENGINE_UIELEMENTS_MOUSEENTEREVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1531D410)
#define UNITYENGINE_UIELEMENTS_MOUSEENTEREVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x1531D420)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MouseEnterEvent___c_TypeDefinitionIndex = 49485;

	class MouseEnterEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MouseEnterEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B8F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEENTEREVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEENTEREVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::MouseEnterEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::MouseEnterEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEENTEREVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
