#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define MDGMMLAALCM_IIKBODAIMFE_OFFSET UNITYSDK_OFFSET(0x15DC27D0)
#define MDGMMLAALCM_LIBKHHEDHII_OFFSET UNITYSDK_OFFSET(0x15DC2D40)

inline static constexpr unsigned int MDGMMLAALCM_TypeDefinitionIndex = 50649;

class MDGMMLAALCM : public ::System::Object
{
public:
	static ::System::Void IIKBODAIMFE(::MoleMole::EntityHandle BCLBOIOHEKK)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MDGMMLAALCM_IIKBODAIMFE_OFFSET))(BCLBOIOHEKK);
	}

	static ::System::Void LIBKHHEDHII(::MoleMole::EntityHandle BCLBOIOHEKK)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MDGMMLAALCM_LIBKHHEDHII_OFFSET))(BCLBOIOHEKK);
	}
};
