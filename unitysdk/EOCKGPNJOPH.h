#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/MoleMole/Config/EVariantElement.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigBuffMisc; }
namespace MoleMole::Config { class ConfigFrozenBuff; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define EOCKGPNJOPH_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x1731B2D0)
#define EOCKGPNJOPH_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1731B580)
#define EOCKGPNJOPH_LEMMAHINIKG_OFFSET UNITYSDK_OFFSET(0x1731ADF0)
#define EOCKGPNJOPH_MKGLLILHEMN_OFFSET UNITYSDK_OFFSET(0x1731B2E0)
#define EOCKGPNJOPH_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1731B790)
#define EOCKGPNJOPH_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1731B0F0)

inline static constexpr unsigned int EOCKGPNJOPH_TypeDefinitionIndex = 50594;

class EOCKGPNJOPH : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigBuffMisc** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigBuffMisc**)Il2CppClass::FromTypeDefinitionIndex(EOCKGPNJOPH_TypeDefinitionIndex)->GetStaticField(0x52BE0);
	}

	static ::System::Single LEMMAHINIKG(::MoleMole::Config::DamageElementType LJLCPMHDGCI, ::MoleMole::Config::EVariantElement NPAGMLBCIKM)
	{
		return ((::System::Single(*)(::MoleMole::Config::DamageElementType, ::MoleMole::Config::EVariantElement))((::PBYTE)hIl2Cpp + EOCKGPNJOPH_LEMMAHINIKG_OFFSET))(LJLCPMHDGCI, NPAGMLBCIKM);
	}

	static ::System::Void AFECBANDAIL(::MoleMole::Config::ConfigBuffMisc* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigBuffMisc*))((::PBYTE)hIl2Cpp + EOCKGPNJOPH_AFECBANDAIL_OFFSET))(HNKPIJBBEMN);
	}

	static ::MoleMole::Config::ConfigBuffMisc* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigBuffMisc*(*)())((::PBYTE)hIl2Cpp + EOCKGPNJOPH_OLCNOHFOOAE_OFFSET))();
	}

	static ::MoleMole::Config::ConfigFrozenBuff* MKGLLILHEMN(::MoleMole::Config::EVariantElement LLACIMMKDMD)
	{
		return ((::MoleMole::Config::ConfigFrozenBuff*(*)(::MoleMole::Config::EVariantElement))((::PBYTE)hIl2Cpp + EOCKGPNJOPH_MKGLLILHEMN_OFFSET))(LLACIMMKDMD);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + EOCKGPNJOPH_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + EOCKGPNJOPH_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
