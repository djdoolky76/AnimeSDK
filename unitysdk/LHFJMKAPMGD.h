#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }

#define LHFJMKAPMGD_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x15A06270)
#define LHFJMKAPMGD_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x15A066C0)
#define LHFJMKAPMGD__CTOR_OFFSET UNITYSDK_OFFSET(0x15A06230)

inline static constexpr unsigned int LHFJMKAPMGD_TypeDefinitionIndex = 62304;

class LHFJMKAPMGD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFJMKAPMGD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFJMKAPMGD_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + LHFJMKAPMGD_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}
};
