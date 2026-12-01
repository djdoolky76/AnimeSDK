#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ConfigTextureColor;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ACODHBAGJOE_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14693D60)
#define ACODHBAGJOE_LLJLDNMKPGP_OFFSET UNITYSDK_OFFSET(0x14693B80)
#define ACODHBAGJOE_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14693FD0)
#define ACODHBAGJOE_OCFPAMOGGHC_OFFSET UNITYSDK_OFFSET(0x14693DB0)

inline static constexpr unsigned int ACODHBAGJOE_TypeDefinitionIndex = 72108;

class ACODHBAGJOE : public ::System::Object
{
public:
	static ::ConfigTextureColor** StaticGet_MEPJIGOBADN()
	{
		return (::ConfigTextureColor**)Il2CppClass::FromTypeDefinitionIndex(ACODHBAGJOE_TypeDefinitionIndex)->GetStaticField(0x431C0);
	}

	static ::ConfigTextureColor* LLJLDNMKPGP()
	{
		return ((::ConfigTextureColor*(*)())((::PBYTE)hIl2Cpp + ACODHBAGJOE_LLJLDNMKPGP_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + ACODHBAGJOE_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + ACODHBAGJOE_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void OCFPAMOGGHC(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + ACODHBAGJOE_OCFPAMOGGHC_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
