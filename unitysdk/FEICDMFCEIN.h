#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class FEICDMFCEIN_EGPCJHNMHCK;
class FEICDMFCEIN_MABBKCPFGJA;
namespace MoleMole::Config { class RealtimeQTEStyleEntryBase; }
namespace MoleMole::Config { class RealtimeQTETaskEntryBase; }
namespace System { class String; }

#define FEICDMFCEIN_CENBPKMLOCI_OFFSET UNITYSDK_OFFSET(0x16CA6380)
#define FEICDMFCEIN_CMCBBHIALHN_OFFSET UNITYSDK_OFFSET(0x16CA6540)
#define FEICDMFCEIN_ECACNFHJAPP_OFFSET UNITYSDK_OFFSET(0x16CA6460)
#define FEICDMFCEIN_EHGLCJAOKKH_OFFSET UNITYSDK_OFFSET(0x16CA6370)
#define FEICDMFCEIN_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x16CA6550)
#define FEICDMFCEIN_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x16CA61B0)
#define FEICDMFCEIN__CTOR_OFFSET UNITYSDK_OFFSET(0x16CA60C0)

inline static constexpr unsigned int FEICDMFCEIN_TypeDefinitionIndex = 42332;

class FEICDMFCEIN
{
public:
	::FEICDMFCEIN_MABBKCPFGJA* _KHCGDDDEFKJ_k__BackingField; // 0x28
	::FEICDMFCEIN_EGPCJHNMHCK* _ONBDLFICMCA_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEICDMFCEIN__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FEICDMFCEIN_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::FEICDMFCEIN_EGPCJHNMHCK* EHGLCJAOKKH()
	{
		return ((::FEICDMFCEIN_EGPCJHNMHCK*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEICDMFCEIN_EHGLCJAOKKH_OFFSET))(this);
	}

	::MoleMole::Config::RealtimeQTEStyleEntryBase* CENBPKMLOCI(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::RealtimeQTEStyleEntryBase*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEICDMFCEIN_CENBPKMLOCI_OFFSET))(this, GJAIDBBKNBF);
	}

	::MoleMole::Config::RealtimeQTETaskEntryBase* ECACNFHJAPP(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::RealtimeQTETaskEntryBase*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEICDMFCEIN_ECACNFHJAPP_OFFSET))(this, GJAIDBBKNBF);
	}

	::FEICDMFCEIN_MABBKCPFGJA* CMCBBHIALHN()
	{
		return ((::FEICDMFCEIN_MABBKCPFGJA*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEICDMFCEIN_CMCBBHIALHN_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FEICDMFCEIN_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
