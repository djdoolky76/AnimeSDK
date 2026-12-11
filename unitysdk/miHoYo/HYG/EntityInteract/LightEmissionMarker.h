#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITYINTERACT_LIGHTEMISSIONMARKER_SHOULDCONTROLRENDERER_OFFSET UNITYSDK_OFFSET(0xD36AF20)
#define MIHOYO_HYG_ENTITYINTERACT_LIGHTEMISSIONMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD36AE70)

namespace miHoYo::HYG::EntityInteract
{
	inline static constexpr unsigned int LightEmissionMarker_TypeDefinitionIndex = 18194;

	class LightEmissionMarker : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean disableAllEmissionControl; // 0x20
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::String*>* rendererNames; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYINTERACT_LIGHTEMISSIONMARKER__CTOR_OFFSET))(this);
		}

		::System::Boolean ShouldControlRenderer(::System::String* A64A64190341C88D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYINTERACT_LIGHTEMISSIONMARKER_SHOULDCONTROLRENDERER_OFFSET))(this, A64A64190341C88D);
		}
	};
}
