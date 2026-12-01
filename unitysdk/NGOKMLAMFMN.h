#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigAudioTrack; }

#define NGOKMLAMFMN_CREATEOP_OFFSET UNITYSDK_OFFSET(0x14EB2DA0)
#define NGOKMLAMFMN__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB2D10)

inline static constexpr unsigned int NGOKMLAMFMN_TypeDefinitionIndex = 55722;

class NGOKMLAMFMN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGOKMLAMFMN__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigAudioTrack*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigAudioTrack*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGOKMLAMFMN_CREATEOP_OFFSET))(this);
	}
};
