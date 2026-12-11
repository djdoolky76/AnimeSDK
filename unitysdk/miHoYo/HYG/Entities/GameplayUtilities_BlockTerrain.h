#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BlockTerrainAccessor.h"
#include "unitysdk/miHoYo/HYG/BlockTerrainTag.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_GETNEARESTTILEPOSBYTAG_OFFSET UNITYSDK_OFFSET(0x9B824A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_GETRANDOMEMPTYCELLPOS_OFFSET UNITYSDK_OFFSET(0x9B828E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_GETRANDOMPOSBYTAGS_OFFSET UNITYSDK_OFFSET(0x9B82110)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_GETTERRAINBLOCKINDICES_OFFSET UNITYSDK_OFFSET(0x9B81CD0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_GETTERRAINBLOCKPOINT_OFFSET UNITYSDK_OFFSET(0x9B81EC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_HASALLTERRAINTAGS_OFFSET UNITYSDK_OFFSET(0x9B81AF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_HASANYTERRAINTAG_OFFSET UNITYSDK_OFFSET(0x9B81920)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_HASTERRAINTAG_OFFSET UNITYSDK_OFFSET(0x9B817F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_BlockTerrain_TypeDefinitionIndex = 22323;

	class GameplayUtilities_BlockTerrain : public ::System::Object
	{
	public:
		static ::System::Boolean HasTerrainTag(::UnityEngine::Vector3 AEC8D42E59162A9C, ::miHoYo::HYG::BlockTerrainTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::miHoYo::HYG::BlockTerrainTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_HASTERRAINTAG_OFFSET))(AEC8D42E59162A9C, AF861BD530DB4C30);
		}

		static ::System::Boolean HasAnyTerrainTag(::UnityEngine::Vector3 AEC8D42E59162A9C, ::System::Collections::Generic::List_1<::miHoYo::HYG::BlockTerrainTag>* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::miHoYo::HYG::BlockTerrainTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_HASANYTERRAINTAG_OFFSET))(AEC8D42E59162A9C, ECBE07B088EA8FC7);
		}

		static ::System::Boolean HasAllTerrainTags(::UnityEngine::Vector3 AEC8D42E59162A9C, ::System::Collections::Generic::List_1<::miHoYo::HYG::BlockTerrainTag>* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::miHoYo::HYG::BlockTerrainTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_HASALLTERRAINTAGS_OFFSET))(AEC8D42E59162A9C, ECBE07B088EA8FC7);
		}

		static ::System::Void GetTerrainBlockIndices(::System::Collections::Generic::IList_1<::System::Int32>* A43396FD6302A16B, ::miHoYo::HYG::BlockTerrainTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::Int32>*, ::miHoYo::HYG::BlockTerrainTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_GETTERRAINBLOCKINDICES_OFFSET))(A43396FD6302A16B, AF861BD530DB4C30);
		}

		static ::UnityEngine::Vector3 GetTerrainBlockPoint(::miHoYo::HYG::BlockTerrainTag AF861BD530DB4C30, ::System::Int32 F38CEBF9E63719B8, ::miHoYo::HYG::BlockTerrainAccessor F2ADF63004A0E372, ::UnityEngine::Vector3 FBD7A1CB03F62986)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::BlockTerrainTag, ::System::Int32, ::miHoYo::HYG::BlockTerrainAccessor, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_GETTERRAINBLOCKPOINT_OFFSET))(AF861BD530DB4C30, F38CEBF9E63719B8, F2ADF63004A0E372, FBD7A1CB03F62986);
		}

		static ::UnityEngine::Vector3 GetRandomPosByTags(::System::Collections::Generic::List_1<::miHoYo::HYG::BlockTerrainTag>* ECBE07B088EA8FC7)
		{
			return ((::UnityEngine::Vector3(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::BlockTerrainTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_GETRANDOMPOSBYTAGS_OFFSET))(ECBE07B088EA8FC7);
		}

		static ::UnityEngine::Vector3 GetNearestTilePosByTag(::UnityEngine::Vector3 FBD7A1CB03F62986, ::System::Collections::Generic::List_1<::miHoYo::HYG::BlockTerrainTag>* ECBE07B088EA8FC7)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::miHoYo::HYG::BlockTerrainTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_GETNEARESTTILEPOSBYTAG_OFFSET))(FBD7A1CB03F62986, ECBE07B088EA8FC7);
		}

		static ::UnityEngine::Vector3 GetRandomEmptyCellPos()
		{
			return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLOCKTERRAIN_GETRANDOMEMPTYCELLPOS_OFFSET))();
		}
	};
}
