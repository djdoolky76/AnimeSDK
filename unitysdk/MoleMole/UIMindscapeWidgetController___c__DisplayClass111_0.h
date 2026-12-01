#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace MoleMole { class UIMindscapeWidgetController; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Object; }

#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___C__DISPLAYCLASS111_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1884CAE0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___C__DISPLAYCLASS111_0__SETBGMODEL_B__0_OFFSET UNITYSDK_OFFSET(0x1884CAF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMindscapeWidgetController___c__DisplayClass111_0_TypeDefinitionIndex = 73383;

	class UIMindscapeWidgetController___c__DisplayClass111_0 : public ::System::Object
	{
	public:
		::System::String* bgName; // 0x10
		::System::Action* completeHandle; // 0x18
		::MoleMole::UIMindscapeWidgetController* __4__this; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___C__DISPLAYCLASS111_0__CTOR_OFFSET))(this);
		}

		::System::Void _SetBgModel_b__0(::UnityEngine::Object* obj, ::Foundation::AssetRequestHandle handle)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___C__DISPLAYCLASS111_0__SETBGMODEL_B__0_OFFSET))(this, obj, handle);
		}
	};
}
