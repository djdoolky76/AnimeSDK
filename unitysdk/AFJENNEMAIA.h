#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/UnityEngine/Color.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigUIAvatar; }
namespace System { class String; }

#define AFJENNEMAIA_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1992B970)
#define AFJENNEMAIA_DPDDOPBEEEE_OFFSET UNITYSDK_OFFSET(0x1992C0C0)
#define AFJENNEMAIA_ICMCNPHEMNO_OFFSET UNITYSDK_OFFSET(0x1992BBB0)
#define AFJENNEMAIA_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1992BFF0)
#define AFJENNEMAIA_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1992B8D0)
#define AFJENNEMAIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1992B840)

inline static constexpr unsigned int AFJENNEMAIA_TypeDefinitionIndex = 39279;

class AFJENNEMAIA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJENNEMAIA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AFJENNEMAIA_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIAvatar*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIAvatar*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJENNEMAIA_CREATEOP_OFFSET))(this);
	}

	::UnityEngine::Color ICMCNPHEMNO(::System::Int32 OFEBGLINCPL, ::System::String* OBJALBCGPNE, ::System::String* MJGGCJDEMPB)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AFJENNEMAIA_ICMCNPHEMNO_OFFSET))(this, OFEBGLINCPL, OBJALBCGPNE, MJGGCJDEMPB);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AFJENNEMAIA_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigUIAvatar* DPDDOPBEEEE()
	{
		return ((::MoleMole::Config::ConfigUIAvatar*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJENNEMAIA_DPDDOPBEEEE_OFFSET))(this);
	}
};
