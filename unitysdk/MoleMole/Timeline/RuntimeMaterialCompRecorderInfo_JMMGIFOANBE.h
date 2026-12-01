#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/RecorderUnitType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Timeline/KFrameFieldType.h"
#include "unitysdk/UnityEngine/Keyframe.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_JMMGIFOANBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD851F0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int RuntimeMaterialCompRecorderInfo_JMMGIFOANBE_TypeDefinitionIndex = 77551;

	class RuntimeMaterialCompRecorderInfo_JMMGIFOANBE : public ::System::Object
	{
	public:
		::System::String* GJAIDBBKNBF; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Keyframe>* PGMPNJGLKIE; // 0x18
		::UnityEngine::Timeline::KFrameFieldType INACLAKAIMI; // 0x20
		::System::Single HPILIAKKAAI; // 0x24
		::MoleMole::Timeline::RecorderUnitType MBOIEAANHFI; // 0x28
		::System::Single GDKLHAKNCNO; // 0x2C
		::UnityEngine::Keyframe BFHPKEJGFMN; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_JMMGIFOANBE__CTOR_OFFSET))(this);
		}
	};
}
