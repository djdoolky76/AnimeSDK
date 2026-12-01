#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DitherConfig; }
namespace MoleMole { class DitherConfigSeparate; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DJBLFBBBJHG_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x13AF8940)
#define DJBLFBBBJHG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x13AF8E60)
#define DJBLFBBBJHG_MJCMIGKNCDO_OFFSET UNITYSDK_OFFSET(0x13AF8B50)
#define DJBLFBBBJHG_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x13AF8850)

inline static constexpr unsigned int DJBLFBBBJHG_TypeDefinitionIndex = 71668;

class DJBLFBBBJHG : public ::System::Object
{
public:
	static ::MoleMole::DitherConfigSeparate** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::DitherConfigSeparate**)Il2CppClass::FromTypeDefinitionIndex(DJBLFBBBJHG_TypeDefinitionIndex)->GetStaticField(0x39DE0);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DJBLFBBBJHG_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::DitherConfig* MJCMIGKNCDO(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::DitherConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + DJBLFBBBJHG_MJCMIGKNCDO_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DJBLFBBBJHG_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::MoleMole::DitherConfigSeparate* IDKBAMGJFAL()
	{
		return ((::MoleMole::DitherConfigSeparate*(*)())((::PBYTE)hIl2Cpp + DJBLFBBBJHG_IDKBAMGJFAL_OFFSET))();
	}
};
