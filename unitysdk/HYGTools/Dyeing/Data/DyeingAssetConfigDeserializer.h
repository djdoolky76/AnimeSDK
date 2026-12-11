#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Dyeing { class FurnitureAssetData; }
namespace miHoYo::HYG::Dyeing { class HairAssetData; }

#define HYGTOOLS_DYEING_DATA_DYEINGASSETCONFIGDESERIALIZER_TRYDESERIALIZEASSETCONFIG_OFFSET UNITYSDK_OFFSET(0xA0C1A00)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int DyeingAssetConfigDeserializer_TypeDefinitionIndex = 2647;

	class DyeingAssetConfigDeserializer : public ::System::Object
	{
	public:
		static ::System::Boolean TryDeserializeAssetConfig(::System::String* A218E90267692F4A, ::miHoYo::HYG::Dyeing::HairAssetData*& AFC33041B84CD432, ::miHoYo::HYG::Dyeing::FurnitureAssetData*& B421808C387A4234)
		{
			return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::Dyeing::HairAssetData*&, ::miHoYo::HYG::Dyeing::FurnitureAssetData*&))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGASSETCONFIGDESERIALIZER_TRYDESERIALIZEASSETCONFIG_OFFSET))(A218E90267692F4A, AFC33041B84CD432, B421808C387A4234);
		}
	};
}
