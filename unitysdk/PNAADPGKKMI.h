#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigEffectSound; }

#define PNAADPGKKMI_CREATEOP_OFFSET UNITYSDK_OFFSET(0x166115D0)
#define PNAADPGKKMI__CTOR_OFFSET UNITYSDK_OFFSET(0x16611540)

inline static constexpr unsigned int PNAADPGKKMI_TypeDefinitionIndex = 49732;

class PNAADPGKKMI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAADPGKKMI__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigEffectSound*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigEffectSound*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAADPGKKMI_CREATEOP_OFFSET))(this);
	}
};
