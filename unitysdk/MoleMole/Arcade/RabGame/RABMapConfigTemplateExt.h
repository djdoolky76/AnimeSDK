#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HexagonalLib/Coordinates/Offset.h"
#include "unitysdk/MoleMole/FlatBuffers/Config/RABMapConfigTemplate.h"
#include "unitysdk/OCKFFPPPFAM.h"
#include "unitysdk/LLLHMNNPIHM.h"

class LFBDGLMAPAB;
class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_ARCADE_RABGAME_RABMAPCONFIGTEMPLATEEXT_MOLEMOLE_ARCADE_RABGAME_RABMAPCONFIGTEMPLATEINTERFACE_GET_ID_OFFSET UNITYSDK_OFFSET(0x1F452BD0)
#define MOLEMOLE_ARCADE_RABGAME_RABMAPCONFIGTEMPLATEEXT_ONCHECKANDBUILDCONFIGSTRUCTURE_OFFSET UNITYSDK_OFFSET(0x1F452600)
#define MOLEMOLE_ARCADE_RABGAME_RABMAPCONFIGTEMPLATEEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1F452340)

namespace MoleMole::Arcade::RabGame
{
	inline static constexpr unsigned int RABMapConfigTemplateExt_TypeDefinitionIndex = 98229;

	class RABMapConfigTemplateExt : public ::MoleMole::FlatBuffers::Config::RABMapConfigTemplate
	{
	public:
		::System::Collections::Generic::Dictionary_2<::HexagonalLib::Coordinates::Offset, ::OCKFFPPPFAM>* NeutralCellsDescDict; // 0x48
		::System::Collections::Generic::Dictionary_2<::HexagonalLib::Coordinates::Offset, ::OCKFFPPPFAM>* CellsDescDict; // 0x50
		::System::Collections::Generic::Dictionary_2<::HexagonalLib::Coordinates::Offset, ::OCKFFPPPFAM>* Deploy2PCellsDescDict; // 0x58
		::System::Collections::Generic::Dictionary_2<::HexagonalLib::Coordinates::Offset, ::OCKFFPPPFAM>* Deploy1PCellsDescDict; // 0x60

		::System::Void _ctor(::LLLHMNNPIHM data, ::MFMJJPPCBLI* notify)
		{
			return ((::System::Void(*)(::PVOID, ::LLLHMNNPIHM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_RABGAME_RABMAPCONFIGTEMPLATEEXT__CTOR_OFFSET))(this, data, notify);
		}

		::System::Boolean OnCheckAndBuildConfigStructure(::LFBDGLMAPAB* configMap)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFBDGLMAPAB*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_RABGAME_RABMAPCONFIGTEMPLATEEXT_ONCHECKANDBUILDCONFIGSTRUCTURE_OFFSET))(this, configMap);
		}

		::System::Int32 MoleMole_Arcade_RabGame_RABMapConfigTemplateInterface_get_ID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_RABGAME_RABMAPCONFIGTEMPLATEEXT_MOLEMOLE_ARCADE_RABGAME_RABMAPCONFIGTEMPLATEINTERFACE_GET_ID_OFFSET))(this);
		}
	};
}
