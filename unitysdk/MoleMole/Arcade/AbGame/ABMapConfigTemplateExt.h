#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGBGBHCCEMF.h"
#include "unitysdk/HexagonalLib/Coordinates/Offset.h"
#include "unitysdk/MoleMole/FlatBuffers/Config/ABMapConfigTemplate.h"
#include "unitysdk/JNOIMMACLJL.h"

class DHEIOMDOMBB;
class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_ARCADE_ABGAME_ABMAPCONFIGTEMPLATEEXT_MOLEMOLE_ARCADE_ABGAME_ABMAPCONFIGTEMPLATEINTERFACE_GET_ID_OFFSET UNITYSDK_OFFSET(0x1F283230)
#define MOLEMOLE_ARCADE_ABGAME_ABMAPCONFIGTEMPLATEEXT_ONCHECKANDBUILDCONFIGSTRUCTURE_OFFSET UNITYSDK_OFFSET(0x1F282C60)
#define MOLEMOLE_ARCADE_ABGAME_ABMAPCONFIGTEMPLATEEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1F2829A0)

namespace MoleMole::Arcade::AbGame
{
	inline static constexpr unsigned int ABMapConfigTemplateExt_TypeDefinitionIndex = 97893;

	class ABMapConfigTemplateExt : public ::MoleMole::FlatBuffers::Config::ABMapConfigTemplate
	{
	public:
		::System::Collections::Generic::Dictionary_2<::HexagonalLib::Coordinates::Offset, ::CGBGBHCCEMF>* CellsDescDict; // 0x48
		::System::Collections::Generic::Dictionary_2<::HexagonalLib::Coordinates::Offset, ::CGBGBHCCEMF>* Deploy2PCellsDescDict; // 0x50
		::System::Collections::Generic::Dictionary_2<::HexagonalLib::Coordinates::Offset, ::CGBGBHCCEMF>* NeutralCellsDescDict; // 0x58
		::System::Collections::Generic::Dictionary_2<::HexagonalLib::Coordinates::Offset, ::CGBGBHCCEMF>* Deploy1PCellsDescDict; // 0x60

		::System::Void _ctor(::JNOIMMACLJL data, ::MFMJJPPCBLI* notify)
		{
			return ((::System::Void(*)(::PVOID, ::JNOIMMACLJL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_ABGAME_ABMAPCONFIGTEMPLATEEXT__CTOR_OFFSET))(this, data, notify);
		}

		::System::Boolean OnCheckAndBuildConfigStructure(::DHEIOMDOMBB* configMap)
		{
			return ((::System::Boolean(*)(::PVOID, ::DHEIOMDOMBB*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_ABGAME_ABMAPCONFIGTEMPLATEEXT_ONCHECKANDBUILDCONFIGSTRUCTURE_OFFSET))(this, configMap);
		}

		::System::Int32 MoleMole_Arcade_AbGame_ABMapConfigTemplateInterface_get_ID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_ABGAME_ABMAPCONFIGTEMPLATEEXT_MOLEMOLE_ARCADE_ABGAME_ABMAPCONFIGTEMPLATEINTERFACE_GET_ID_OFFSET))(this);
		}
	};
}
