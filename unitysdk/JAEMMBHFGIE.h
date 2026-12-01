#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace Code::Logic::Data::ScriptObject::SlideRopePattern { class SlideRopePatternConfig; }
namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace System { class String; }

#define JAEMMBHFGIE_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x18EEC240)
#define JAEMMBHFGIE_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x18EEC690)
#define JAEMMBHFGIE_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x18EEC780)
#define JAEMMBHFGIE_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x18EEC870)
#define JAEMMBHFGIE_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x18EEC1A0)
#define JAEMMBHFGIE__CTOR_OFFSET UNITYSDK_OFFSET(0x18EEC160)

inline static constexpr unsigned int JAEMMBHFGIE_TypeDefinitionIndex = 45759;

class JAEMMBHFGIE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAEMMBHFGIE__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JAEMMBHFGIE_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAEMMBHFGIE_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + JAEMMBHFGIE_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::Code::Logic::Data::ScriptObject::SlideRopePattern::SlideRopePatternConfig* IDKBAMGJFAL(::System::String* GJAIDBBKNBF)
	{
		return ((::Code::Logic::Data::ScriptObject::SlideRopePattern::SlideRopePatternConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JAEMMBHFGIE_IDKBAMGJFAL_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JAEMMBHFGIE_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
