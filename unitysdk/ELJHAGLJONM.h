#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigVideoAudioMapping; }

#define ELJHAGLJONM_CREATEOP_OFFSET UNITYSDK_OFFSET(0x162174B0)
#define ELJHAGLJONM__CTOR_OFFSET UNITYSDK_OFFSET(0x16217420)

inline static constexpr unsigned int ELJHAGLJONM_TypeDefinitionIndex = 55087;

class ELJHAGLJONM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJHAGLJONM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigVideoAudioMapping*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigVideoAudioMapping*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJHAGLJONM_CREATEOP_OFFSET))(this);
	}
};
