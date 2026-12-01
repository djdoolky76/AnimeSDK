#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigBubbleGroup; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NDHIHPIBODC_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x10D741D0)
#define NDHIHPIBODC_JMNBHPDLMCG_OFFSET UNITYSDK_OFFSET(0x10D743F0)
#define NDHIHPIBODC_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x10D740E0)

inline static constexpr unsigned int NDHIHPIBODC_TypeDefinitionIndex = 57372;

class NDHIHPIBODC : public ::System::Object
{
public:
	static ::MoleMole::ConfigBubbleGroup** StaticGet_AIHCPFGDIBJ()
	{
		return (::MoleMole::ConfigBubbleGroup**)Il2CppClass::FromTypeDefinitionIndex(NDHIHPIBODC_TypeDefinitionIndex)->GetStaticField(0x3C630);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + NDHIHPIBODC_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NDHIHPIBODC_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::ConfigBubbleGroup* JMNBHPDLMCG()
	{
		return ((::MoleMole::ConfigBubbleGroup*(*)())((::PBYTE)hIl2Cpp + NDHIHPIBODC_JMNBHPDLMCG_OFFSET))();
	}
};
