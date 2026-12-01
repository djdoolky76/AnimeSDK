#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class LevelGlobalCounterstrokeConfig; }
namespace System { class Action; }

#define JGCOOCPGMCP_DELKFCBOGPB_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x17915090)
#define JGCOOCPGMCP_DELKFCBOGPB__CTOR_OFFSET UNITYSDK_OFFSET(0x17915080)

inline static constexpr unsigned int JGCOOCPGMCP_DELKFCBOGPB_TypeDefinitionIndex = 74530;

class JGCOOCPGMCP_DELKFCBOGPB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGCOOCPGMCP_DELKFCBOGPB__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::LevelGlobalCounterstrokeConfig* LFBNOKMPBLP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::LevelGlobalCounterstrokeConfig*))((::PBYTE)hIl2Cpp + JGCOOCPGMCP_DELKFCBOGPB_FCOIGNAJIFL_OFFSET))(this, LFBNOKMPBLP);
	}
};
