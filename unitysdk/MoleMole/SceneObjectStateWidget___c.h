#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_SCENEOBJECTSTATEWIDGET___C_GIEJIPIACOG_OFFSET UNITYSDK_OFFSET(0x1B5AF4B0)
#define MOLEMOLE_SCENEOBJECTSTATEWIDGET___C_KPKBMIKJFBG_OFFSET UNITYSDK_OFFSET(0x1B5AF4A0)
#define MOLEMOLE_SCENEOBJECTSTATEWIDGET___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B5AF450)
#define MOLEMOLE_SCENEOBJECTSTATEWIDGET___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5AF490)

namespace MoleMole
{
	inline static constexpr unsigned int SceneObjectStateWidget___c_TypeDefinitionIndex = 66933;

	class SceneObjectStateWidget___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__43_2()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(SceneObjectStateWidget___c_TypeDefinitionIndex)->GetStaticField(0x4E1D0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneObjectStateWidget___c_TypeDefinitionIndex)->GetStaticField(0x4E1D8);
		}
		static ::System::Action** StaticGet___9__43_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(SceneObjectStateWidget___c_TypeDefinitionIndex)->GetStaticField(0x4E1E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEOBJECTSTATEWIDGET___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEOBJECTSTATEWIDGET___C__CTOR_OFFSET))(this);
		}

		::System::Void KPKBMIKJFBG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEOBJECTSTATEWIDGET___C_KPKBMIKJFBG_OFFSET))(this);
		}

		::System::Void GIEJIPIACOG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEOBJECTSTATEWIDGET___C_GIEJIPIACOG_OFFSET))(this);
		}
	};
}
