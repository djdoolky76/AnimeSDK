#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/PropertyName.h"

namespace System { class String; }

#define UNITYENGINE_PROPERTYNAMEUTILS_PROPERTYNAMEFROMSTRING_INJECTED_OFFSET UNITYSDK_OFFSET(0x1506E700)
#define UNITYENGINE_PROPERTYNAMEUTILS_PROPERTYNAMEFROMSTRING_OFFSET UNITYSDK_OFFSET(0x1506E6D0)

namespace UnityEngine
{
	inline static constexpr unsigned int PropertyNameUtils_TypeDefinitionIndex = 52409;

	class PropertyNameUtils : public ::System::Object
	{
	public:
		static ::UnityEngine::PropertyName PropertyNameFromString(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::PropertyName(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_PROPERTYNAMEUTILS_PROPERTYNAMEFROMSTRING_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void PropertyNameFromString_Injected(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::PropertyName& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::PropertyName&))((::PBYTE)hIl2Cpp + UNITYENGINE_PROPERTYNAMEUTILS_PROPERTYNAMEFROMSTRING_INJECTED_OFFSET))(E72BDBB74FF9E4A2, B8B007D6F7F41854);
		}
	};
}
