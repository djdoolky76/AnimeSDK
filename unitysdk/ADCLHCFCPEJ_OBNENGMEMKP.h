#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class EffectLODDataConfig; }
namespace System { class Action; }

#define ADCLHCFCPEJ_OBNENGMEMKP_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1B3B93F0)
#define ADCLHCFCPEJ_OBNENGMEMKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B3B93E0)

inline static constexpr unsigned int ADCLHCFCPEJ_OBNENGMEMKP_TypeDefinitionIndex = 56025;

class ADCLHCFCPEJ_OBNENGMEMKP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_OBNENGMEMKP__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::EffectLODDataConfig* LFBNOKMPBLP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EffectLODDataConfig*))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_OBNENGMEMKP_FCOIGNAJIFL_OFFSET))(this, LFBNOKMPBLP);
	}
};
