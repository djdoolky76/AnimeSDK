#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class HKJENKALGNC;
namespace MoleMole { class UIBaseController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_UITAGCOMPONENT_SETHINT_OFFSET UNITYSDK_OFFSET(0x1AA93340)
#define MOLEMOLE_UITAGCOMPONENT_SETTAG_OFFSET UNITYSDK_OFFSET(0x1AA93040)
#define MOLEMOLE_UITAGCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA93430)

namespace MoleMole
{
	inline static constexpr unsigned int UITagComponent_TypeDefinitionIndex = 84825;

	class UITagComponent : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::Image* _tagIcon; // 0x18
		::UnityEngine::UI::Text* _tagParam; // 0x20
		::UnityEngine::GameObject* lvGO; // 0x28
		::HKJENKALGNC* GIMDEMBIPFL; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAGCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void SetTag(::System::Int32 NHMHEDEOGLG, ::MoleMole::UIBaseController* IHLDAGIKMKN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAGCOMPONENT_SETTAG_OFFSET))(this, NHMHEDEOGLG, IHLDAGIKMKN);
		}

		::System::Void SetHint(::System::Int32 GMDNIFPGJIO, ::MoleMole::UIBaseController* IHLDAGIKMKN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAGCOMPONENT_SETHINT_OFFSET))(this, GMDNIFPGJIO, IHLDAGIKMKN);
		}
	};
}
