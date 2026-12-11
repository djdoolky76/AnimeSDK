#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherGroupEntry.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_HYGMATERIALMOD_DITHERROOTMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD34C800)

namespace miHoYo::HYG::HYGMaterialMod
{
	inline static constexpr unsigned int DitherRootMarker_TypeDefinitionIndex = 18165;

	class DitherRootMarker : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::HYGMaterialMod::DitherGroupEntry>* groups; // 0x20
		::System::Boolean debugDrawBounds; // 0x28
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::Object*>* runtimeGroups; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGMATERIALMOD_DITHERROOTMARKER__CTOR_OFFSET))(this);
		}
	};
}
