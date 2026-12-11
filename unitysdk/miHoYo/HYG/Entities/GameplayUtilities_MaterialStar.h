#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStellarSeaStarCfg.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MATERIALSTAR_CHECKCURSCENEISNPCFAVORSCENE_OFFSET UNITYSDK_OFFSET(0x9944770)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MATERIALSTAR_CHECKCURSTARHASTAG_OFFSET UNITYSDK_OFFSET(0x99453D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MATERIALSTAR_GETNPCINTERACTDESIREBYAIQUERYABILITY_OFFSET UNITYSDK_OFFSET(0x99444E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MATERIALSTAR_STARCFGHASTAG_OFFSET UNITYSDK_OFFSET(0x9945220)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MATERIALSTAR_STARTAGSTRMATCHES_OFFSET UNITYSDK_OFFSET(0x9945510)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MATERIALSTAR_TRYGETCURSTARCFG_OFFSET UNITYSDK_OFFSET(0x9945080)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MATERIALSTAR__CCTOR_OFFSET UNITYSDK_OFFSET(0x99456E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_MaterialStar_TypeDefinitionIndex = 22094;

	class GameplayUtilities_MaterialStar : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_StarTagSeparators()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_MaterialStar_TypeDefinitionIndex)->GetStaticField(0x8490, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Int32>*>** StaticGet_NPCInteractDesires()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_MaterialStar_TypeDefinitionIndex)->GetStaticField(0x8498, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MATERIALSTAR__CCTOR_OFFSET))();
		}

		static ::System::Single GetNPCInteractDesireByAIQueryAbility(::System::UInt64 A650A46A0FDF5836, ::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::System::Single(*)(::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MATERIALSTAR_GETNPCINTERACTDESIREBYAIQUERYABILITY_OFFSET))(A650A46A0FDF5836, FFD02C3754DD2B09);
		}

		static ::System::Boolean CheckCurSceneIsNpcFavorScene(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MATERIALSTAR_CHECKCURSCENEISNPCFAVORSCENE_OFFSET))(B788E12567C9D8B4);
		}

		static ::System::Boolean CheckCurStarHasTag(::System::String* AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MATERIALSTAR_CHECKCURSTARHASTAG_OFFSET))(AF861BD530DB4C30);
		}

		static ::System::Boolean TryGetCurStarCfg(::miHoYo::HYG::ExcelData::BStellarSeaStarCfg& F30A6E4ABA321149)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaStarCfg&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MATERIALSTAR_TRYGETCURSTARCFG_OFFSET))(F30A6E4ABA321149);
		}

		static ::System::Boolean StarCfgHasTag(::miHoYo::HYG::ExcelData::BStellarSeaStarCfg F30A6E4ABA321149, ::System::String* AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaStarCfg, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MATERIALSTAR_STARCFGHASTAG_OFFSET))(F30A6E4ABA321149, AF861BD530DB4C30);
		}

		static ::System::Boolean StarTagStrMatches(::System::String* F908A2970518FF89, ::System::String* ABF5415F54158C67)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MATERIALSTAR_STARTAGSTRMATCHES_OFFSET))(F908A2970518FF89, ABF5415F54158C67);
		}
	};
}
