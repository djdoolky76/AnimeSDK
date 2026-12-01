#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKPCMHEODPO_EHCHCFEPNBE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/FocusUISpecialIconParam.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define BMBIMKELCNA_AODOCOICHJO_OFFSET UNITYSDK_OFFSET(0x16781DE0)
#define BMBIMKELCNA_CBBFHJFLFDG_OFFSET UNITYSDK_OFFSET(0x16782590)
#define BMBIMKELCNA_HKMADJOEMFO_OFFSET UNITYSDK_OFFSET(0x167820B0)

inline static constexpr unsigned int BMBIMKELCNA_TypeDefinitionIndex = 91051;

class BMBIMKELCNA : public ::System::Object
{
public:
	static ::System::Void AODOCOICHJO(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* MHFEFGGOGMD, ::System::Boolean IPHPHBNMFAM)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + BMBIMKELCNA_AODOCOICHJO_OFFSET))(GKLLGGAELNG, MHFEFGGOGMD, IPHPHBNMFAM);
	}

	static ::System::Void HKMADJOEMFO(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* CFHCHEHMIME, ::Foundation::AssetPath GOFOPJOPDNK, ::System::Boolean IPHPHBNMFAM, ::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam NKAOLMDOAKH, ::NKPCMHEODPO_EHCHCFEPNBE FHHENNMGMAF, ::Foundation::AssetPath DAAKANBKKCO)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::Foundation::AssetPath, ::System::Boolean, ::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam, ::NKPCMHEODPO_EHCHCFEPNBE, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + BMBIMKELCNA_HKMADJOEMFO_OFFSET))(GKLLGGAELNG, CFHCHEHMIME, GOFOPJOPDNK, IPHPHBNMFAM, NKAOLMDOAKH, FHHENNMGMAF, DAAKANBKKCO);
	}

	static ::System::Void CBBFHJFLFDG(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BMBIMKELCNA_CBBFHJFLFDG_OFFSET))(GKLLGGAELNG);
	}
};
