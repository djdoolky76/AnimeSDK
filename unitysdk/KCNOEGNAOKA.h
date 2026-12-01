#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class AbyssS2_IMapGenerator; }

#define KCNOEGNAOKA_ANPIOMLDFGB_OFFSET UNITYSDK_OFFSET(0x1583C5B0)

inline static constexpr unsigned int KCNOEGNAOKA_TypeDefinitionIndex = 59153;

class KCNOEGNAOKA : public ::System::Object
{
public:
	static ::System::Void ANPIOMLDFGB(::MoleMole::AbyssS2_IMapGenerator* FABNLFGFIMP)
	{
		return ((::System::Void(*)(::MoleMole::AbyssS2_IMapGenerator*))((::PBYTE)hIl2Cpp + KCNOEGNAOKA_ANPIOMLDFGB_OFFSET))(FABNLFGFIMP);
	}
};
