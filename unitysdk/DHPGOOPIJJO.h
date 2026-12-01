#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigInLevelCustomized; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DHPGOOPIJJO_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14302210)
#define DHPGOOPIJJO_FHPFDGDFOAC_OFFSET UNITYSDK_OFFSET(0x14302050)
#define DHPGOOPIJJO_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14302440)
#define DHPGOOPIJJO_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x14302260)

inline static constexpr unsigned int DHPGOOPIJJO_TypeDefinitionIndex = 64021;

class DHPGOOPIJJO : public ::System::Object
{
public:
	static ::MoleMole::ConfigInLevelCustomized** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::ConfigInLevelCustomized**)Il2CppClass::FromTypeDefinitionIndex(DHPGOOPIJJO_TypeDefinitionIndex)->GetStaticField(0x437A0);
	}

	static ::System::Void FHPFDGDFOAC(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DHPGOOPIJJO_FHPFDGDFOAC_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DHPGOOPIJJO_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::ConfigInLevelCustomized* OLCNOHFOOAE()
	{
		return ((::MoleMole::ConfigInLevelCustomized*(*)())((::PBYTE)hIl2Cpp + DHPGOOPIJJO_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DHPGOOPIJJO_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
