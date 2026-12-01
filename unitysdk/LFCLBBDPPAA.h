#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboardParticle; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LFCLBBDPPAA_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x180D6C20)
#define LFCLBBDPPAA_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x180D6C70)
#define LFCLBBDPPAA_LLLPEPGJEON_OFFSET UNITYSDK_OFFSET(0x180D6FF0)
#define LFCLBBDPPAA_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x180D6AF0)
#define LFCLBBDPPAA_PDOKNOIMEDO_OFFSET UNITYSDK_OFFSET(0x180D6E10)

inline static constexpr unsigned int LFCLBBDPPAA_TypeDefinitionIndex = 67232;

class LFCLBBDPPAA : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigHollowChessboardParticle** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigHollowChessboardParticle**)Il2CppClass::FromTypeDefinitionIndex(LFCLBBDPPAA_TypeDefinitionIndex)->GetStaticField(0x46D00);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LFCLBBDPPAA_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFCLBBDPPAA_GNGJDGBAFNG_OFFSET))();
	}

	static ::MoleMole::Config::ConfigHollowChessboardParticle* PDOKNOIMEDO()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardParticle*(*)())((::PBYTE)hIl2Cpp + LFCLBBDPPAA_PDOKNOIMEDO_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LFCLBBDPPAA_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void LLLPEPGJEON(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LFCLBBDPPAA_LLLPEPGJEON_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
