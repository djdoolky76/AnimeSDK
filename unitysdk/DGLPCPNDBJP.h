#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigTrainingRoom; }

#define DGLPCPNDBJP_CREATEOP_OFFSET UNITYSDK_OFFSET(0x14419C00)
#define DGLPCPNDBJP__CTOR_OFFSET UNITYSDK_OFFSET(0x14419B70)

inline static constexpr unsigned int DGLPCPNDBJP_TypeDefinitionIndex = 79766;

class DGLPCPNDBJP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGLPCPNDBJP__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigTrainingRoom*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigTrainingRoom*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGLPCPNDBJP_CREATEOP_OFFSET))(this);
	}
};
