#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAudioBasePath; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MFHOLCLIIIP_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x122FBBC0)
#define MFHOLCLIIIP_CNHKIBJKOAM_OFFSET UNITYSDK_OFFSET(0x122FB7C0)
#define MFHOLCLIIIP_HGHNOEMNHGM_OFFSET UNITYSDK_OFFSET(0x122FBC10)
#define MFHOLCLIIIP_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x122FBA90)
#define MFHOLCLIIIP__CTOR_OFFSET UNITYSDK_OFFSET(0x122FB7B0)

inline static constexpr unsigned int MFHOLCLIIIP_TypeDefinitionIndex = 39541;

class MFHOLCLIIIP : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigAudioBasePath** StaticGet_MNNDOBCLODD()
	{
		return (::MoleMole::Config::ConfigAudioBasePath**)Il2CppClass::FromTypeDefinitionIndex(MFHOLCLIIIP_TypeDefinitionIndex)->GetStaticField(0x4DF40);
	}
	// static const ::System::String* LBHLCGGAGND; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHOLCLIIIP__CTOR_OFFSET))(this);
	}

	static ::System::Void CNHKIBJKOAM(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MFHOLCLIIIP_CNHKIBJKOAM_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MFHOLCLIIIP_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MFHOLCLIIIP_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigAudioBasePath* HGHNOEMNHGM()
	{
		return ((::MoleMole::Config::ConfigAudioBasePath*(*)())((::PBYTE)hIl2Cpp + MFHOLCLIIIP_HGHNOEMNHGM_OFFSET))();
	}
};
