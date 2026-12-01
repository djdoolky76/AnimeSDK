#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class PerformConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OHFEHHJBDII_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14A01D40)
#define OHFEHHJBDII_GFPKJDJFKNC_OFFSET UNITYSDK_OFFSET(0x14A01AD0)
#define OHFEHHJBDII_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14A01F00)

inline static constexpr unsigned int OHFEHHJBDII_TypeDefinitionIndex = 86129;

class OHFEHHJBDII : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::PerformConfig*>** StaticGet_NOMONGFMENN()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::PerformConfig*>**)Il2CppClass::FromTypeDefinitionIndex(OHFEHHJBDII_TypeDefinitionIndex)->GetStaticField(0x386C0);
	}

	static ::MoleMole::PerformConfig* GFPKJDJFKNC(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MoleMole::PerformConfig*(*)(::System::Int32))((::PBYTE)hIl2Cpp + OHFEHHJBDII_GFPKJDJFKNC_OFFSET))(NPEBDKCKMOI);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + OHFEHHJBDII_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + OHFEHHJBDII_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
