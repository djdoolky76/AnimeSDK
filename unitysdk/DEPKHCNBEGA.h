#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoEffectContrllerModule/TraceGroupModule.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntitySkill; }
namespace MoleMole::Config { class ConfigEntitySkills; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DEPKHCNBEGA_BKCPCHHBJMM_OFFSET UNITYSDK_OFFSET(0x1705E730)
#define DEPKHCNBEGA_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1705EAB0)
#define DEPKHCNBEGA_CCAGCOGIFJD_OFFSET UNITYSDK_OFFSET(0x1705E460)
#define DEPKHCNBEGA_HEDIIHHCNNC_OFFSET UNITYSDK_OFFSET(0x1705EBB0)
#define DEPKHCNBEGA_MKAHJKPEEPD_OFFSET UNITYSDK_OFFSET(0x1705F6B0)
#define DEPKHCNBEGA_NEFADMNGEBH_OFFSET UNITYSDK_OFFSET(0x1705EDC0)
#define DEPKHCNBEGA_NOBHEHPHBIP_OFFSET UNITYSDK_OFFSET(0x1705F040)
#define DEPKHCNBEGA_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1705E9C0)
#define DEPKHCNBEGA_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1705E6E0)
#define DEPKHCNBEGA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1705E450)

inline static constexpr unsigned int DEPKHCNBEGA_TypeDefinitionIndex = 47402;

class DEPKHCNBEGA : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::MonoEffectContrllerModule::TraceGroupModule>** StaticGet_KCOPOKJPANA()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::MonoEffectContrllerModule::TraceGroupModule>**)Il2CppClass::FromTypeDefinitionIndex(DEPKHCNBEGA_TypeDefinitionIndex)->GetStaticField(0x32FD0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntitySkill*>** StaticGet_DDMDFDBCHIL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntitySkill*>**)Il2CppClass::FromTypeDefinitionIndex(DEPKHCNBEGA_TypeDefinitionIndex)->GetStaticField(0x32FD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEPKHCNBEGA__CCTOR_OFFSET))();
	}

	static ::MoleMole::Config::ConfigEntitySkill* CCAGCOGIFJD(::System::String* KKOGPFCJKLG)
	{
		return ((::MoleMole::Config::ConfigEntitySkill*(*)(::System::String*))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_CCAGCOGIFJD_OFFSET))(KKOGPFCJKLG);
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEPKHCNBEGA_OCBKAGJIFII_OFFSET))();
	}

	static ::System::Boolean BKCPCHHBJMM(::System::String* GJAIDBBKNBF, ::MoleMole::MonoEffectContrllerModule::TraceGroupModule& PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::MonoEffectContrllerModule::TraceGroupModule&))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_BKCPCHHBJMM_OFFSET))(GJAIDBBKNBF, PHHDCIKMJBO);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void HEDIIHHCNNC(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_HEDIIHHCNNC_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void NEFADMNGEBH(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_NEFADMNGEBH_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void NOBHEHPHBIP(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntitySkills*>* PFMMIKFHPOH)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntitySkills*>*))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_NOBHEHPHBIP_OFFSET))(PFMMIKFHPOH);
	}

	static ::System::Boolean MKAHJKPEEPD(::System::String* KKOGPFCJKLG)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_MKAHJKPEEPD_OFFSET))(KKOGPFCJKLG);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
