#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class VNoiseSettings; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IOMEAIOLBEE_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x16701740)
#define IOMEAIOLBEE_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x16701E10)
#define IOMEAIOLBEE_KCICOAIOLNB_OFFSET UNITYSDK_OFFSET(0x167017D0)
#define IOMEAIOLBEE_NCKNBDJAIEH_OFFSET UNITYSDK_OFFSET(0x16701AC0)
#define IOMEAIOLBEE_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x16701F20)
#define IOMEAIOLBEE_PNPNKHNIPBK_OFFSET UNITYSDK_OFFSET(0x16701CF0)
#define IOMEAIOLBEE__CCTOR_OFFSET UNITYSDK_OFFSET(0x167016A0)

inline static constexpr unsigned int IOMEAIOLBEE_TypeDefinitionIndex = 49989;

class IOMEAIOLBEE : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::MoleMole::Cameras::VNoiseSettings*>** StaticGet_PILBEDGMOEJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::MoleMole::Cameras::VNoiseSettings*>**)Il2CppClass::FromTypeDefinitionIndex(IOMEAIOLBEE_TypeDefinitionIndex)->GetStaticField(0x54F30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOMEAIOLBEE__CCTOR_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + IOMEAIOLBEE_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Cameras::VNoiseSettings* NCKNBDJAIEH(::Foundation::AssetPath GFHIGMFALEB)
	{
		return ((::MoleMole::Cameras::VNoiseSettings*(*)(::Foundation::AssetPath))((::PBYTE)hIl2Cpp + IOMEAIOLBEE_NCKNBDJAIEH_OFFSET))(GFHIGMFALEB);
	}

	static ::System::Void PNPNKHNIPBK(::Foundation::AssetPath GFHIGMFALEB, ::System::Boolean JJFLDBGACAE, ::System::Action_1<::MoleMole::Cameras::VNoiseSettings*>* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::Foundation::AssetPath, ::System::Boolean, ::System::Action_1<::MoleMole::Cameras::VNoiseSettings*>*))((::PBYTE)hIl2Cpp + IOMEAIOLBEE_PNPNKHNIPBK_OFFSET))(GFHIGMFALEB, JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void KCICOAIOLNB(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + IOMEAIOLBEE_KCICOAIOLNB_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOMEAIOLBEE_IAMCNAPKOPA_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + IOMEAIOLBEE_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
