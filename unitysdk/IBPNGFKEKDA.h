#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class BADCECDGAHP;
class ELJHAGLJONM;
class HABDPLPJCPM;
class LIFGHLLIGAD;
class NGOKMLAMFMN;
class NIFKIKNLDIK;
class OIPGBMPPMCA;
class PNAADPGKKMI;
namespace MoleMole { class ConfigAudioTrack; }
namespace MoleMole { class ConfigEffectSound; }
namespace MoleMole { class ConfigEnvironmentSound; }
namespace MoleMole { class ConfigLevelSound; }
namespace MoleMole { class ConfigLightbarPreset; }
namespace MoleMole { class ConfigRichtapSound; }
namespace MoleMole { class ConfigVideoAudioMapping; }
namespace MoleMole { class ConfigVoiceToEvent; }

#define IBPNGFKEKDA_DBNKKELABLB_OFFSET UNITYSDK_OFFSET(0x13C5B310)
#define IBPNGFKEKDA_EGOKKHPACJK_OFFSET UNITYSDK_OFFSET(0x13C5B3F0)
#define IBPNGFKEKDA_GCBBGAPJFOK_OFFSET UNITYSDK_OFFSET(0x13C5A710)
#define IBPNGFKEKDA_GJAKHHCKGNG_OFFSET UNITYSDK_OFFSET(0x13C5A640)
#define IBPNGFKEKDA_HMEBLOMIKBJ_OFFSET UNITYSDK_OFFSET(0x13C5A8D0)
#define IBPNGFKEKDA_HPHPGABCFJH_OFFSET UNITYSDK_OFFSET(0x13C5A490)
#define IBPNGFKEKDA_IAHLAJAEIEM_OFFSET UNITYSDK_OFFSET(0x13C5A570)
#define IBPNGFKEKDA_IJKDJHJMJAL_OFFSET UNITYSDK_OFFSET(0x13C5AA80)
#define IBPNGFKEKDA_IJLMMHCDFPK_OFFSET UNITYSDK_OFFSET(0x13C5A9A0)
#define IBPNGFKEKDA_ILLLDPEBLAE_OFFSET UNITYSDK_OFFSET(0x13C5B3E0)
#define IBPNGFKEKDA_INIMJPLBBKK_OFFSET UNITYSDK_OFFSET(0x13C5A720)
#define IBPNGFKEKDA_IOOHEOEFFJI_OFFSET UNITYSDK_OFFSET(0x13C5A8C0)
#define IBPNGFKEKDA_JOJNMJHGDGC_OFFSET UNITYSDK_OFFSET(0x13C5A480)
#define IBPNGFKEKDA_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13C5A7F0)
#define IBPNGFKEKDA_NBEALNAOAJG_OFFSET UNITYSDK_OFFSET(0x13C5A9B0)
#define IBPNGFKEKDA_NEDELENJMML_OFFSET UNITYSDK_OFFSET(0x13C5A4A0)
#define IBPNGFKEKDA_NKCHCJGDPIJ_OFFSET UNITYSDK_OFFSET(0x13C5A470)
#define IBPNGFKEKDA_NNPCGKIJDAH_OFFSET UNITYSDK_OFFSET(0x13C5B400)
#define IBPNGFKEKDA_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13C5A080)
#define IBPNGFKEKDA__CTOR_OFFSET UNITYSDK_OFFSET(0x13C59F20)

inline static constexpr unsigned int IBPNGFKEKDA_TypeDefinitionIndex = 58964;

class IBPNGFKEKDA
{
public:
	::HABDPLPJCPM* _OJMEELFHJLE_k__BackingField; // 0x28
	::PNAADPGKKMI* _FMAGGECIFKK_k__BackingField; // 0x30
	::NGOKMLAMFMN* _LDNBMGKPNGM_k__BackingField; // 0x38
	::OIPGBMPPMCA* _CCABKKHMGLL_k__BackingField; // 0x40
	::ELJHAGLJONM* _FNODCMANKEO_k__BackingField; // 0x48
	::BADCECDGAHP* _IAECPMFBHKC_k__BackingField; // 0x50
	::NIFKIKNLDIK* _GHOKIHECGNO_k__BackingField; // 0x58
	::LIFGHLLIGAD* _APCDDAACOOA_k__BackingField; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::BADCECDGAHP* NKCHCJGDPIJ()
	{
		return ((::BADCECDGAHP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_NKCHCJGDPIJ_OFFSET))(this);
	}

	::OIPGBMPPMCA* JOJNMJHGDGC()
	{
		return ((::OIPGBMPPMCA*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_JOJNMJHGDGC_OFFSET))(this);
	}

	::PNAADPGKKMI* HPHPGABCFJH()
	{
		return ((::PNAADPGKKMI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_HPHPGABCFJH_OFFSET))(this);
	}

	::MoleMole::ConfigAudioTrack* NEDELENJMML()
	{
		return ((::MoleMole::ConfigAudioTrack*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_NEDELENJMML_OFFSET))(this);
	}

	::MoleMole::ConfigRichtapSound* IAHLAJAEIEM()
	{
		return ((::MoleMole::ConfigRichtapSound*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_IAHLAJAEIEM_OFFSET))(this);
	}

	::MoleMole::ConfigEnvironmentSound* GJAKHHCKGNG()
	{
		return ((::MoleMole::ConfigEnvironmentSound*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_GJAKHHCKGNG_OFFSET))(this);
	}

	::NIFKIKNLDIK* GCBBGAPJFOK()
	{
		return ((::NIFKIKNLDIK*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_GCBBGAPJFOK_OFFSET))(this);
	}

	::MoleMole::ConfigVideoAudioMapping* INIMJPLBBKK()
	{
		return ((::MoleMole::ConfigVideoAudioMapping*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_INIMJPLBBKK_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::ELJHAGLJONM* IOOHEOEFFJI()
	{
		return ((::ELJHAGLJONM*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_IOOHEOEFFJI_OFFSET))(this);
	}

	::MoleMole::ConfigLevelSound* HMEBLOMIKBJ()
	{
		return ((::MoleMole::ConfigLevelSound*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_HMEBLOMIKBJ_OFFSET))(this);
	}

	::HABDPLPJCPM* IJLMMHCDFPK()
	{
		return ((::HABDPLPJCPM*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_IJLMMHCDFPK_OFFSET))(this);
	}

	::MoleMole::ConfigLightbarPreset* NBEALNAOAJG()
	{
		return ((::MoleMole::ConfigLightbarPreset*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_NBEALNAOAJG_OFFSET))(this);
	}

	::System::Boolean IJKDJHJMJAL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_IJKDJHJMJAL_OFFSET))(this);
	}

	::MoleMole::ConfigEffectSound* DBNKKELABLB()
	{
		return ((::MoleMole::ConfigEffectSound*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_DBNKKELABLB_OFFSET))(this);
	}

	::LIFGHLLIGAD* ILLLDPEBLAE()
	{
		return ((::LIFGHLLIGAD*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_ILLLDPEBLAE_OFFSET))(this);
	}

	::NGOKMLAMFMN* EGOKKHPACJK()
	{
		return ((::NGOKMLAMFMN*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_EGOKKHPACJK_OFFSET))(this);
	}

	::MoleMole::ConfigVoiceToEvent* NNPCGKIJDAH()
	{
		return ((::MoleMole::ConfigVoiceToEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPNGFKEKDA_NNPCGKIJDAH_OFFSET))(this);
	}
};
