#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Lazy_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine::Rendering { class IDebugDisplaySettingsData; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettings_1_TypeDefinitionIndex = 54473;

	template <typename T>
	class DebugDisplaySettings_1 : public ::System::Object
	{
	public:
		static ::System::Lazy_1<T>** StaticGet_s_Instance()
		{
			return (::System::Lazy_1<T>**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettings_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Collections::Generic::HashSet_1<::UnityEngine::Rendering::IDebugDisplaySettingsData*>* m_Settings; // 0x0
	};
}
