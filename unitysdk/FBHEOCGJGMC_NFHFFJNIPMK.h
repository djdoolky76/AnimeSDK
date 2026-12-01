#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }

#define FBHEOCGJGMC_NFHFFJNIPMK_MPAFDHDNGON_OFFSET UNITYSDK_OFFSET(0x19A6E6A0)
#define FBHEOCGJGMC_NFHFFJNIPMK__CTOR_OFFSET UNITYSDK_OFFSET(0x19A6E690)

inline static constexpr unsigned int FBHEOCGJGMC_NFHFFJNIPMK_TypeDefinitionIndex = 52570;

class FBHEOCGJGMC_NFHFFJNIPMK : public ::System::Object
{
public:
	::MoleMole::UIBaseController* OIGIELJFAAM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHEOCGJGMC_NFHFFJNIPMK__CTOR_OFFSET))(this);
	}

	::System::Void MPAFDHDNGON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHEOCGJGMC_NFHFFJNIPMK_MPAFDHDNGON_OFFSET))(this);
	}
};
