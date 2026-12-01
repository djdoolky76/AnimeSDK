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
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GFPIANDELCA_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x138B9010)
#define GFPIANDELCA_DBNKKELABLB_OFFSET UNITYSDK_OFFSET(0x138BA290)
#define GFPIANDELCA_GJAKHHCKGNG_OFFSET UNITYSDK_OFFSET(0x138B8E30)
#define GFPIANDELCA_HMEBLOMIKBJ_OFFSET UNITYSDK_OFFSET(0x138B9DE0)
#define GFPIANDELCA_IAHLAJAEIEM_OFFSET UNITYSDK_OFFSET(0x138BAC80)
#define GFPIANDELCA_IJKDJHJMJAL_OFFSET UNITYSDK_OFFSET(0x138BA470)
#define GFPIANDELCA_INIMJPLBBKK_OFFSET UNITYSDK_OFFSET(0x138BB040)
#define GFPIANDELCA_NBEALNAOAJG_OFFSET UNITYSDK_OFFSET(0x138B9FC0)
#define GFPIANDELCA_NEDELENJMML_OFFSET UNITYSDK_OFFSET(0x138BAE60)
#define GFPIANDELCA_NNPCGKIJDAH_OFFSET UNITYSDK_OFFSET(0x138BAAA0)
#define GFPIANDELCA_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x138BA1A0)

inline static constexpr unsigned int GFPIANDELCA_TypeDefinitionIndex = 74450;

class GFPIANDELCA : public ::System::Object
{
public:
	static ::MoleMole::ConfigEnvironmentSound** StaticGet_ILBDDJJHGCE()
	{
		return (::MoleMole::ConfigEnvironmentSound**)Il2CppClass::FromTypeDefinitionIndex(GFPIANDELCA_TypeDefinitionIndex)->GetStaticField(0x3A830);
	}
	static ::MoleMole::ConfigLightbarPreset** StaticGet_LHBKNMLMNPN()
	{
		return (::MoleMole::ConfigLightbarPreset**)Il2CppClass::FromTypeDefinitionIndex(GFPIANDELCA_TypeDefinitionIndex)->GetStaticField(0x3A838);
	}
	static ::MoleMole::ConfigVideoAudioMapping** StaticGet_POLAEDGAKLK()
	{
		return (::MoleMole::ConfigVideoAudioMapping**)Il2CppClass::FromTypeDefinitionIndex(GFPIANDELCA_TypeDefinitionIndex)->GetStaticField(0x3A840);
	}
	static ::MoleMole::ConfigAudioTrack** StaticGet_NLFCKNKLBCO()
	{
		return (::MoleMole::ConfigAudioTrack**)Il2CppClass::FromTypeDefinitionIndex(GFPIANDELCA_TypeDefinitionIndex)->GetStaticField(0x3A848);
	}
	static ::MoleMole::ConfigLevelSound** StaticGet_FLLGPOKBAHE()
	{
		return (::MoleMole::ConfigLevelSound**)Il2CppClass::FromTypeDefinitionIndex(GFPIANDELCA_TypeDefinitionIndex)->GetStaticField(0x3A850);
	}
	static ::MoleMole::ConfigRichtapSound** StaticGet_OGCGLBMFFOI()
	{
		return (::MoleMole::ConfigRichtapSound**)Il2CppClass::FromTypeDefinitionIndex(GFPIANDELCA_TypeDefinitionIndex)->GetStaticField(0x3A858);
	}
	static ::MoleMole::ConfigEffectSound** StaticGet_FLACDNALMCJ()
	{
		return (::MoleMole::ConfigEffectSound**)Il2CppClass::FromTypeDefinitionIndex(GFPIANDELCA_TypeDefinitionIndex)->GetStaticField(0x3A860);
	}
	static ::MoleMole::ConfigVoiceToEvent** StaticGet_HIJGMLABCAF()
	{
		return (::MoleMole::ConfigVoiceToEvent**)Il2CppClass::FromTypeDefinitionIndex(GFPIANDELCA_TypeDefinitionIndex)->GetStaticField(0x3A868);
	}

	static ::MoleMole::ConfigEnvironmentSound* GJAKHHCKGNG()
	{
		return ((::MoleMole::ConfigEnvironmentSound*(*)())((::PBYTE)hIl2Cpp + GFPIANDELCA_GJAKHHCKGNG_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + GFPIANDELCA_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::ConfigLevelSound* HMEBLOMIKBJ()
	{
		return ((::MoleMole::ConfigLevelSound*(*)())((::PBYTE)hIl2Cpp + GFPIANDELCA_HMEBLOMIKBJ_OFFSET))();
	}

	static ::MoleMole::ConfigLightbarPreset* NBEALNAOAJG()
	{
		return ((::MoleMole::ConfigLightbarPreset*(*)())((::PBYTE)hIl2Cpp + GFPIANDELCA_NBEALNAOAJG_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + GFPIANDELCA_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::ConfigEffectSound* DBNKKELABLB()
	{
		return ((::MoleMole::ConfigEffectSound*(*)())((::PBYTE)hIl2Cpp + GFPIANDELCA_DBNKKELABLB_OFFSET))();
	}

	static ::System::Boolean IJKDJHJMJAL()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GFPIANDELCA_IJKDJHJMJAL_OFFSET))();
	}

	static ::MoleMole::ConfigVoiceToEvent* NNPCGKIJDAH()
	{
		return ((::MoleMole::ConfigVoiceToEvent*(*)())((::PBYTE)hIl2Cpp + GFPIANDELCA_NNPCGKIJDAH_OFFSET))();
	}

	static ::MoleMole::ConfigRichtapSound* IAHLAJAEIEM()
	{
		return ((::MoleMole::ConfigRichtapSound*(*)())((::PBYTE)hIl2Cpp + GFPIANDELCA_IAHLAJAEIEM_OFFSET))();
	}

	static ::MoleMole::ConfigAudioTrack* NEDELENJMML()
	{
		return ((::MoleMole::ConfigAudioTrack*(*)())((::PBYTE)hIl2Cpp + GFPIANDELCA_NEDELENJMML_OFFSET))();
	}

	static ::MoleMole::ConfigVideoAudioMapping* INIMJPLBBKK()
	{
		return ((::MoleMole::ConfigVideoAudioMapping*(*)())((::PBYTE)hIl2Cpp + GFPIANDELCA_INIMJPLBBKK_OFFSET))();
	}
};
