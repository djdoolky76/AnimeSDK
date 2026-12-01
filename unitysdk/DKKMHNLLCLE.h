#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class NewConfigUICommon; }

#define DKKMHNLLCLE_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1462F2B0)
#define DKKMHNLLCLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1462F220)

inline static constexpr unsigned int DKKMHNLLCLE_TypeDefinitionIndex = 65405;

class DKKMHNLLCLE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKMHNLLCLE__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::NewConfigUICommon*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::NewConfigUICommon*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKMHNLLCLE_CREATEOP_OFFSET))(this);
	}
};
