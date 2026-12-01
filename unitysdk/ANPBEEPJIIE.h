#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigExQTE; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ANPBEEPJIIE_BFDDMILPJEN_OFFSET UNITYSDK_OFFSET(0x157A17B0)
#define ANPBEEPJIIE_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x157A1B00)
#define ANPBEEPJIIE_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x157A1E10)
#define ANPBEEPJIIE_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x157A1D20)

inline static constexpr unsigned int ANPBEEPJIIE_TypeDefinitionIndex = 92392;

class ANPBEEPJIIE : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigExQTE** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigExQTE**)Il2CppClass::FromTypeDefinitionIndex(ANPBEEPJIIE_TypeDefinitionIndex)->GetStaticField(0x52C30);
	}

	static ::System::Single BFDDMILPJEN(::System::Int32 DKMHJDBKLGK)
	{
		return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + ANPBEEPJIIE_BFDDMILPJEN_OFFSET))(DKMHJDBKLGK);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + ANPBEEPJIIE_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + ANPBEEPJIIE_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigExQTE* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigExQTE*(*)())((::PBYTE)hIl2Cpp + ANPBEEPJIIE_IDKBAMGJFAL_OFFSET))();
	}
};
