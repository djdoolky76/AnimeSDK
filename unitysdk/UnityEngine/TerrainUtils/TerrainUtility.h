#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::TerrainUtils { class TerrainMap; }

#define UNITYENGINE_TERRAINUTILS_TERRAINUTILITY_AUTOCONNECT_OFFSET UNITYSDK_OFFSET(0x150DFE50)
#define UNITYENGINE_TERRAINUTILS_TERRAINUTILITY_CLEARCONNECTIVITY_OFFSET UNITYSDK_OFFSET(0x150DFDA0)
#define UNITYENGINE_TERRAINUTILS_TERRAINUTILITY_COLLECTTERRAINS_OFFSET UNITYSDK_OFFSET(0x150E0580)
#define UNITYENGINE_TERRAINUTILS_TERRAINUTILITY_VALIDTERRAINSEXIST_OFFSET UNITYSDK_OFFSET(0x150DFD60)

namespace UnityEngine::TerrainUtils
{
	inline static constexpr unsigned int TerrainUtility_TypeDefinitionIndex = 61088;

	class TerrainUtility : public ::System::Object
	{
	public:
		static ::System::Boolean ValidTerrainsExist()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINUTILITY_VALIDTERRAINSEXIST_OFFSET))();
		}

		static ::System::Void ClearConnectivity()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINUTILITY_CLEARCONNECTIVITY_OFFSET))();
		}

		static ::System::Void AutoConnect()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINUTILITY_AUTOCONNECT_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::TerrainUtils::TerrainMap*>* CollectTerrains(::System::Boolean B1B9068C00DDE6CB)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::TerrainUtils::TerrainMap*>*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINUTILITY_COLLECTTERRAINS_OFFSET))(B1B9068C00DDE6CB);
		}
	};
}
