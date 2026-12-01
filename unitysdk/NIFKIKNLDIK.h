#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigVoiceToEvent; }

#define NIFKIKNLDIK_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1207FE30)
#define NIFKIKNLDIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1207FDA0)

inline static constexpr unsigned int NIFKIKNLDIK_TypeDefinitionIndex = 70461;

class NIFKIKNLDIK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFKIKNLDIK__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigVoiceToEvent*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigVoiceToEvent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFKIKNLDIK_CREATEOP_OFFSET))(this);
	}
};
