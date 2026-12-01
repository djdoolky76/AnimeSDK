#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class NewConfigUICommon; }

#define DGFMDMLOPCA_CREATEOP_OFFSET UNITYSDK_OFFSET(0x192041E0)
#define DGFMDMLOPCA__CTOR_OFFSET UNITYSDK_OFFSET(0x19204150)

inline static constexpr unsigned int DGFMDMLOPCA_TypeDefinitionIndex = 78628;

class DGFMDMLOPCA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFMDMLOPCA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::NewConfigUICommon*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::NewConfigUICommon*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFMDMLOPCA_CREATEOP_OFFSET))(this);
	}
};
