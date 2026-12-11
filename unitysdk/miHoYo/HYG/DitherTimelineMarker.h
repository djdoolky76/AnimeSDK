#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_DITHERTIMELINEMARKER_GET_MARKER_OFFSET UNITYSDK_OFFSET(0xA1C6520)
#define MIHOYO_HYG_DITHERTIMELINEMARKER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA1C6850)
#define MIHOYO_HYG_DITHERTIMELINEMARKER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA1C66A0)
#define MIHOYO_HYG_DITHERTIMELINEMARKER__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1C6950)
#define MIHOYO_HYG_DITHERTIMELINEMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0xA1C6500)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DitherTimelineMarker_TypeDefinitionIndex = 24122;

	class DitherTimelineMarker : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::DitherTimelineMarker*>** StaticGet__markers()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::DitherTimelineMarker*>**)Il2CppClass::FromTypeDefinitionIndex(DitherTimelineMarker_TypeDefinitionIndex)->GetStaticField(0x9EC8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DITHERTIMELINEMARKER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DITHERTIMELINEMARKER__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Transform* get_Marker()
		{
			return ((::UnityEngine::Transform*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DITHERTIMELINEMARKER_GET_MARKER_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DITHERTIMELINEMARKER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DITHERTIMELINEMARKER_ONDISABLE_OFFSET))(this);
		}
	};
}
