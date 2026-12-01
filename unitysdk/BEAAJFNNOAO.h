#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityAttackEffectNames; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BEAAJFNNOAO_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x114BED20)
#define BEAAJFNNOAO_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x114BEB60)
#define BEAAJFNNOAO_BPPMLLOOJKA_OFFSET UNITYSDK_OFFSET(0x114BF000)
#define BEAAJFNNOAO_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x114BED30)
#define BEAAJFNNOAO_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x114BEE20)

inline static constexpr unsigned int BEAAJFNNOAO_TypeDefinitionIndex = 87042;

class BEAAJFNNOAO : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigEntityAttackEffectNames** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigEntityAttackEffectNames**)Il2CppClass::FromTypeDefinitionIndex(BEAAJFNNOAO_TypeDefinitionIndex)->GetStaticField(0x32630);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BEAAJFNNOAO_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void AFECBANDAIL(::MoleMole::Config::ConfigEntityAttackEffectNames* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigEntityAttackEffectNames*))((::PBYTE)hIl2Cpp + BEAAJFNNOAO_AFECBANDAIL_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + BEAAJFNNOAO_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigEntityAttackEffectNames* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigEntityAttackEffectNames*(*)())((::PBYTE)hIl2Cpp + BEAAJFNNOAO_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::String* BPPMLLOOJKA(::System::String* AENKGJDGGCL, ::MoleMole::Config::DamageElementType IDDMLKLAMLA)
	{
		return ((::System::String*(*)(::System::String*, ::MoleMole::Config::DamageElementType))((::PBYTE)hIl2Cpp + BEAAJFNNOAO_BPPMLLOOJKA_OFFSET))(AENKGJDGGCL, IDDMLKLAMLA);
	}
};
