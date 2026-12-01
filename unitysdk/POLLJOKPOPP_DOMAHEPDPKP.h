#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class CinemaSingleBeatMapConfig; }
namespace System { class Action; }

#define POLLJOKPOPP_DOMAHEPDPKP_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1804FB40)
#define POLLJOKPOPP_DOMAHEPDPKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1804FB30)

inline static constexpr unsigned int POLLJOKPOPP_DOMAHEPDPKP_TypeDefinitionIndex = 58948;

class POLLJOKPOPP_DOMAHEPDPKP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLLJOKPOPP_DOMAHEPDPKP__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::CinemaSingleBeatMapConfig* LFBNOKMPBLP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CinemaSingleBeatMapConfig*))((::PBYTE)hIl2Cpp + POLLJOKPOPP_DOMAHEPDPKP_FCOIGNAJIFL_OFFSET))(this, LFBNOKMPBLP);
	}
};
