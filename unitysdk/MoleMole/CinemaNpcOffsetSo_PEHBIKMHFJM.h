#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class GameObjectPositionData; }
namespace System { class String; }

#define MOLEMOLE_CINEMANPCOFFSETSO_PEHBIKMHFJM_CJIGAFFNCMK_OFFSET UNITYSDK_OFFSET(0x175C9180)
#define MOLEMOLE_CINEMANPCOFFSETSO_PEHBIKMHFJM__CTOR_OFFSET UNITYSDK_OFFSET(0x175C9170)

namespace MoleMole
{
	inline static constexpr unsigned int CinemaNpcOffsetSo_PEHBIKMHFJM_TypeDefinitionIndex = 67367;

	class CinemaNpcOffsetSo_PEHBIKMHFJM : public ::System::Object
	{
	public:
		::System::String* LOFDDLEGHFI; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMANPCOFFSETSO_PEHBIKMHFJM__CTOR_OFFSET))(this);
		}

		::System::Boolean CJIGAFFNCMK(::MoleMole::GameObjectPositionData* HNCJDLDAJNM)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GameObjectPositionData*))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMANPCOFFSETSO_PEHBIKMHFJM_CJIGAFFNCMK_OFFSET))(this, HNCJDLDAJNM);
		}
	};
}
