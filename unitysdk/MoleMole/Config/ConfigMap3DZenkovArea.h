#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"
#include "unitysdk/MoleMole/Config/ZenkovAreaStyleConfig.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGMAP3DZENKOVAREA_HASINVALIDAREASTYLECOUNT_OFFSET UNITYSDK_OFFSET(0x1D4D99F0)
#define MOLEMOLE_CONFIG_CONFIGMAP3DZENKOVAREA_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1D4D97D0)
#define MOLEMOLE_CONFIG_CONFIGMAP3DZENKOVAREA_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1D4D99A0)
#define MOLEMOLE_CONFIG_CONFIGMAP3DZENKOVAREA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4D9A50)
#define MOLEMOLE_CONFIG_CONFIGMAP3DZENKOVAREA___BASE_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1D4D9BD0)
#define MOLEMOLE_CONFIG_CONFIGMAP3DZENKOVAREA___BASE_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1D4D9BE0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigMap3DZenkovArea_TypeDefinitionIndex = 49210;

	class ConfigMap3DZenkovArea : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		// static const ::System::String* DEFAULT_ASSET_PATH; // 0x0
		// static const ::System::Int32 MAX_AREA_TYPES = 0xA; // 0x0
		::System::Single GradientDirection; // 0x58
		::System::Boolean ScreenSpaceGradient; // 0x5C
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::List_1<::MoleMole::Config::ZenkovAreaStyleConfig>* AreaStyles; // 0x60
		::System::Int32 _outlineGradientVersion; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAP3DZENKOVAREA__CTOR_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAP3DZENKOVAREA_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAP3DZENKOVAREA_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Boolean HasInvalidAreaStyleCount()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAP3DZENKOVAREA_HASINVALIDAREASTYLECOUNT_OFFSET))(this);
		}

		::System::Void __base_OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAP3DZENKOVAREA___BASE_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void __base_OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAP3DZENKOVAREA___BASE_ONBEFORESERIALIZE_OFFSET))(this);
		}
	};
}
