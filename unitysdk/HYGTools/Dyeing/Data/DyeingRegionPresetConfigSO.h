#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace HYGTools::Dyeing::Data { class DyeingRegionPresetItem; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HYGTOOLS_DYEING_DATA_DYEINGREGIONPRESETCONFIGSO_GET_PRESETS_OFFSET UNITYSDK_OFFSET(0x9ACB2A0)
#define HYGTOOLS_DYEING_DATA_DYEINGREGIONPRESETCONFIGSO_SET_PRESETS_OFFSET UNITYSDK_OFFSET(0x9ACB2B0)
#define HYGTOOLS_DYEING_DATA_DYEINGREGIONPRESETCONFIGSO__CTOR_OFFSET UNITYSDK_OFFSET(0x9ACB1D0)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int DyeingRegionPresetConfigSO_TypeDefinitionIndex = 2307;

	class DyeingRegionPresetConfigSO : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::String* DefaultAssetPath; // 0x0
		::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::DyeingRegionPresetItem*>* presets; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGREGIONPRESETCONFIGSO__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::DyeingRegionPresetItem*>* get_Presets()
		{
			return ((::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::DyeingRegionPresetItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGREGIONPRESETCONFIGSO_GET_PRESETS_OFFSET))(this);
		}

		::System::Void set_Presets(::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::DyeingRegionPresetItem*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::DyeingRegionPresetItem*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGREGIONPRESETCONFIGSO_SET_PRESETS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
