#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class YorozuyaContext; }

#define EJEHFGBFOLC_ODOJJCOCGGG_NCPGMOIOENE_OFFSET UNITYSDK_OFFSET(0x156B1640)
#define EJEHFGBFOLC_ODOJJCOCGGG__CTOR_OFFSET UNITYSDK_OFFSET(0x156B1630)

inline static constexpr unsigned int EJEHFGBFOLC_ODOJJCOCGGG_TypeDefinitionIndex = 80156;

class EJEHFGBFOLC_ODOJJCOCGGG : public ::System::Object
{
public:
	::MoleMole::YorozuyaContext* JFOCNGJBBPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJEHFGBFOLC_ODOJJCOCGGG__CTOR_OFFSET))(this);
	}

	::System::Void NCPGMOIOENE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJEHFGBFOLC_ODOJJCOCGGG_NCPGMOIOENE_OFFSET))(this);
	}
};
