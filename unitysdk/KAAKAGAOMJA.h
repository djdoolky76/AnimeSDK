#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class GamepadRumbleEntry; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KAAKAGAOMJA_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1C97DC10)
#define KAAKAGAOMJA_CIKKDHJOOAK_OFFSET UNITYSDK_OFFSET(0x1C97E160)
#define KAAKAGAOMJA_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1C97DB00)
#define KAAKAGAOMJA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C97DA60)

inline static constexpr unsigned int KAAKAGAOMJA_TypeDefinitionIndex = 42189;

class KAAKAGAOMJA : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::GamepadRumbleEntry*>** StaticGet_ELFJHGJAKCM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::GamepadRumbleEntry*>**)Il2CppClass::FromTypeDefinitionIndex(KAAKAGAOMJA_TypeDefinitionIndex)->GetStaticField(0x41570);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAAKAGAOMJA__CCTOR_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + KAAKAGAOMJA_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + KAAKAGAOMJA_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::GamepadRumbleEntry* CIKKDHJOOAK(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::GamepadRumbleEntry*(*)(::System::String*))((::PBYTE)hIl2Cpp + KAAKAGAOMJA_CIKKDHJOOAK_OFFSET))(GJAIDBBKNBF);
	}
};
