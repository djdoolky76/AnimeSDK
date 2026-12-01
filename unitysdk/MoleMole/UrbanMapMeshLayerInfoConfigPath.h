#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_URBANMAPMESHLAYERINFOCONFIGPATH__CTOR_OFFSET UNITYSDK_OFFSET(0x16DD3830)

namespace MoleMole
{
	inline static constexpr unsigned int UrbanMapMeshLayerInfoConfigPath_TypeDefinitionIndex = 44011;

	class UrbanMapMeshLayerInfoConfigPath : public ::System::Object
	{
	public:
		::System::String* AreaInfoPath; // 0x10
		::Foundation::AssetPath BytesConfigPath; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPMESHLAYERINFOCONFIGPATH__CTOR_OFFSET))(this);
		}
	};
}
