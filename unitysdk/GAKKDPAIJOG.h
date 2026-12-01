#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigDynamicAccessories; }
namespace MoleMole::Config { class ConfigDynamicAccessoryData; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GAKKDPAIJOG_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x1575A530)
#define GAKKDPAIJOG_BJNDPKLKCOK_OFFSET UNITYSDK_OFFSET(0x1575A9D0)
#define GAKKDPAIJOG_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1575A540)
#define GAKKDPAIJOG_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1575A700)
#define GAKKDPAIJOG_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1575A7F0)

inline static constexpr unsigned int GAKKDPAIJOG_TypeDefinitionIndex = 41418;

class GAKKDPAIJOG : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigDynamicAccessories** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigDynamicAccessories**)Il2CppClass::FromTypeDefinitionIndex(GAKKDPAIJOG_TypeDefinitionIndex)->GetStaticField(0x4F290);
	}

	static ::System::Void AFECBANDAIL(::MoleMole::Config::ConfigDynamicAccessories* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigDynamicAccessories*))((::PBYTE)hIl2Cpp + GAKKDPAIJOG_AFECBANDAIL_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + GAKKDPAIJOG_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + GAKKDPAIJOG_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigDynamicAccessories* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigDynamicAccessories*(*)())((::PBYTE)hIl2Cpp + GAKKDPAIJOG_OLCNOHFOOAE_OFFSET))();
	}

	static ::MoleMole::Config::ConfigDynamicAccessoryData* BJNDPKLKCOK(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigDynamicAccessoryData*(*)(::System::String*))((::PBYTE)hIl2Cpp + GAKKDPAIJOG_BJNDPKLKCOK_OFFSET))(GJAIDBBKNBF);
	}
};
