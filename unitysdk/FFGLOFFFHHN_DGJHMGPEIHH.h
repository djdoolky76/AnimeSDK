#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUITriDiceOracle; }
namespace System { class Action; }

#define FFGLOFFFHHN_DGJHMGPEIHH_HKBBLFFKLEC_OFFSET UNITYSDK_OFFSET(0x17EBE920)
#define FFGLOFFFHHN_DGJHMGPEIHH__CTOR_OFFSET UNITYSDK_OFFSET(0x17EBE910)

inline static constexpr unsigned int FFGLOFFFHHN_DGJHMGPEIHH_TypeDefinitionIndex = 49249;

class FFGLOFFFHHN_DGJHMGPEIHH : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGLOFFFHHN_DGJHMGPEIHH__CTOR_OFFSET))(this);
	}

	::System::Void HKBBLFFKLEC(::MoleMole::Config::ConfigUITriDiceOracle* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUITriDiceOracle*))((::PBYTE)hIl2Cpp + FFGLOFFFHHN_DGJHMGPEIHH_HKBBLFFKLEC_OFFSET))(this, HBJOMBHDEDL);
	}
};
