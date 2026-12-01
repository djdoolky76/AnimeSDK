#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHLPDHACFHM.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIVirtualJoystick; }
namespace MoleMole::Config { class ConfigVirtualJoystickParam; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GKJGCKOEJCP_BGMJDJOFOBJ_OFFSET UNITYSDK_OFFSET(0x18BE0390)
#define GKJGCKOEJCP_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x18BDFD60)
#define GKJGCKOEJCP_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x18BDFF80)
#define GKJGCKOEJCP_LAKPMLKDANE_OFFSET UNITYSDK_OFFSET(0x18BE0160)
#define GKJGCKOEJCP_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x18BE0720)

inline static constexpr unsigned int GKJGCKOEJCP_TypeDefinitionIndex = 74595;

class GKJGCKOEJCP : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigUIVirtualJoystick** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigUIVirtualJoystick**)Il2CppClass::FromTypeDefinitionIndex(GKJGCKOEJCP_TypeDefinitionIndex)->GetStaticField(0x33A00);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + GKJGCKOEJCP_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigUIVirtualJoystick* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigUIVirtualJoystick*(*)())((::PBYTE)hIl2Cpp + GKJGCKOEJCP_IDKBAMGJFAL_OFFSET))();
	}

	static ::MoleMole::Config::ConfigVirtualJoystickParam* LAKPMLKDANE(::System::Int32 EDDGDNCEJOA)
	{
		return ((::MoleMole::Config::ConfigVirtualJoystickParam*(*)(::System::Int32))((::PBYTE)hIl2Cpp + GKJGCKOEJCP_LAKPMLKDANE_OFFSET))(EDDGDNCEJOA);
	}

	static ::MoleMole::Config::ConfigVirtualJoystickParam* BGMJDJOFOBJ(::CHLPDHACFHM OAEAIPODMFM)
	{
		return ((::MoleMole::Config::ConfigVirtualJoystickParam*(*)(::CHLPDHACFHM))((::PBYTE)hIl2Cpp + GKJGCKOEJCP_BGMJDJOFOBJ_OFFSET))(OAEAIPODMFM);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + GKJGCKOEJCP_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
