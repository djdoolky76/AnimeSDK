#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ScreenPlayData;
namespace MoleMole { class SceneObjectStateWidget; }

#define MOLEMOLE_SCENEOBJECTSTATEWIDGET_EBHJBIGJOGF_BAIFCMBBCAO_OFFSET UNITYSDK_OFFSET(0x1B443060)
#define MOLEMOLE_SCENEOBJECTSTATEWIDGET_EBHJBIGJOGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1B443050)

namespace MoleMole
{
	inline static constexpr unsigned int SceneObjectStateWidget_EBHJBIGJOGF_TypeDefinitionIndex = 66934;

	class SceneObjectStateWidget_EBHJBIGJOGF : public ::System::Object
	{
	public:
		::ScreenPlayData* PAALCBAFNHJ; // 0x10
		::MoleMole::SceneObjectStateWidget* FNBOEMNMCMG; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEOBJECTSTATEWIDGET_EBHJBIGJOGF__CTOR_OFFSET))(this);
		}

		::System::Void BAIFCMBBCAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEOBJECTSTATEWIDGET_EBHJBIGJOGF_BAIFCMBBCAO_OFFSET))(this);
		}
	};
}
