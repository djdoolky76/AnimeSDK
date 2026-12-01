#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboardCamera; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PIJAPDMDLDK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1B8C5270)
#define PIJAPDMDLDK_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x1B8C50D0)
#define PIJAPDMDLDK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1B8C5620)
#define PIJAPDMDLDK_OJFDKDMCJOI_OFFSET UNITYSDK_OFFSET(0x1B8C4EF0)
#define PIJAPDMDLDK_PMNJHHAPDLD_OFFSET UNITYSDK_OFFSET(0x1B8C52C0)

inline static constexpr unsigned int PIJAPDMDLDK_TypeDefinitionIndex = 45004;

class PIJAPDMDLDK : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigHollowChessboardCamera** StaticGet_DGDPOHIDPOP()
	{
		return (::MoleMole::Config::ConfigHollowChessboardCamera**)Il2CppClass::FromTypeDefinitionIndex(PIJAPDMDLDK_TypeDefinitionIndex)->GetStaticField(0x51650);
	}

	static ::MoleMole::Config::ConfigHollowChessboardCamera* OJFDKDMCJOI()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardCamera*(*)())((::PBYTE)hIl2Cpp + PIJAPDMDLDK_OJFDKDMCJOI_OFFSET))();
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIJAPDMDLDK_GNGJDGBAFNG_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PIJAPDMDLDK_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void PMNJHHAPDLD(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PIJAPDMDLDK_PMNJHHAPDLD_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + PIJAPDMDLDK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
