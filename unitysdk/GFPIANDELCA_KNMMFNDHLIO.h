#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigAudioTrack; }
namespace MoleMole { class ConfigEffectSound; }
namespace MoleMole { class ConfigEnvironmentSound; }
namespace MoleMole { class ConfigLevelSound; }
namespace MoleMole { class ConfigLightbarPreset; }
namespace MoleMole { class ConfigRichtapSound; }
namespace MoleMole { class ConfigVideoAudioMapping; }
namespace MoleMole { class ConfigVoiceToEvent; }
namespace System { class Action; }

#define GFPIANDELCA_KNMMFNDHLIO_BPBLNJLKPLF_OFFSET UNITYSDK_OFFSET(0x138BB440)
#define GFPIANDELCA_KNMMFNDHLIO_CLHFEJOAOIL_OFFSET UNITYSDK_OFFSET(0x138BB4A0)
#define GFPIANDELCA_KNMMFNDHLIO_FALMNOBOAPG_OFFSET UNITYSDK_OFFSET(0x138BB250)
#define GFPIANDELCA_KNMMFNDHLIO_HEFCNOLAFCG_OFFSET UNITYSDK_OFFSET(0x138BB500)
#define GFPIANDELCA_KNMMFNDHLIO_JLEEGJOIMND_OFFSET UNITYSDK_OFFSET(0x138BB220)
#define GFPIANDELCA_KNMMFNDHLIO_MMOEBOJGDIJ_OFFSET UNITYSDK_OFFSET(0x138BB270)
#define GFPIANDELCA_KNMMFNDHLIO_NHEAEFDCOCP_OFFSET UNITYSDK_OFFSET(0x138BB2A0)
#define GFPIANDELCA_KNMMFNDHLIO_ODGEPLKKIDN_OFFSET UNITYSDK_OFFSET(0x138BB470)
#define GFPIANDELCA_KNMMFNDHLIO_OKICOJOPJEC_OFFSET UNITYSDK_OFFSET(0x138BB4D0)
#define GFPIANDELCA_KNMMFNDHLIO__CTOR_OFFSET UNITYSDK_OFFSET(0x138B9DD0)

inline static constexpr unsigned int GFPIANDELCA_KNMMFNDHLIO_TypeDefinitionIndex = 74452;

class GFPIANDELCA_KNMMFNDHLIO : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 DONAHPKGIJE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFPIANDELCA_KNMMFNDHLIO__CTOR_OFFSET))(this);
	}

	::System::Void JLEEGJOIMND(::MoleMole::ConfigLightbarPreset* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigLightbarPreset*))((::PBYTE)hIl2Cpp + GFPIANDELCA_KNMMFNDHLIO_JLEEGJOIMND_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void MMOEBOJGDIJ(::MoleMole::ConfigAudioTrack* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigAudioTrack*))((::PBYTE)hIl2Cpp + GFPIANDELCA_KNMMFNDHLIO_MMOEBOJGDIJ_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void NHEAEFDCOCP(::MoleMole::ConfigVideoAudioMapping* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigVideoAudioMapping*))((::PBYTE)hIl2Cpp + GFPIANDELCA_KNMMFNDHLIO_NHEAEFDCOCP_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void BPBLNJLKPLF(::MoleMole::ConfigLevelSound* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigLevelSound*))((::PBYTE)hIl2Cpp + GFPIANDELCA_KNMMFNDHLIO_BPBLNJLKPLF_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void ODGEPLKKIDN(::MoleMole::ConfigVoiceToEvent* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigVoiceToEvent*))((::PBYTE)hIl2Cpp + GFPIANDELCA_KNMMFNDHLIO_ODGEPLKKIDN_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void FALMNOBOAPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFPIANDELCA_KNMMFNDHLIO_FALMNOBOAPG_OFFSET))(this);
	}

	::System::Void CLHFEJOAOIL(::MoleMole::ConfigEnvironmentSound* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigEnvironmentSound*))((::PBYTE)hIl2Cpp + GFPIANDELCA_KNMMFNDHLIO_CLHFEJOAOIL_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void OKICOJOPJEC(::MoleMole::ConfigRichtapSound* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigRichtapSound*))((::PBYTE)hIl2Cpp + GFPIANDELCA_KNMMFNDHLIO_OKICOJOPJEC_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void HEFCNOLAFCG(::MoleMole::ConfigEffectSound* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigEffectSound*))((::PBYTE)hIl2Cpp + GFPIANDELCA_KNMMFNDHLIO_HEFCNOLAFCG_OFFSET))(this, HBJOMBHDEDL);
	}
};
