#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LanguageVoiceType.h"

namespace System { class Action; }
namespace System { class String; }

#define PKNMPLKOIEC_CAHPLJMPPLI_OFFSET UNITYSDK_OFFSET(0x1878B610)
#define PKNMPLKOIEC_CAMGNJHAPDH_OFFSET UNITYSDK_OFFSET(0x1878C120)
#define PKNMPLKOIEC_COGAIDIFGGK_OFFSET UNITYSDK_OFFSET(0x1878B2E0)
#define PKNMPLKOIEC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1878B200)
#define PKNMPLKOIEC_DKAIONHGPPD_OFFSET UNITYSDK_OFFSET(0x1878B4E0)
#define PKNMPLKOIEC_EMAAAGEPLNE_OFFSET UNITYSDK_OFFSET(0x1878B960)
#define PKNMPLKOIEC_FICPBFGCCEI_OFFSET UNITYSDK_OFFSET(0x1878B7F0)
#define PKNMPLKOIEC_GGKCDPMAIPM_OFFSET UNITYSDK_OFFSET(0x1878BF80)
#define PKNMPLKOIEC_JHBBGJHLAKC_OFFSET UNITYSDK_OFFSET(0x1878B260)
#define PKNMPLKOIEC_KDCKDLCBLEB_OFFSET UNITYSDK_OFFSET(0x1878BBC0)
#define PKNMPLKOIEC_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1878B1C0)
#define PKNMPLKOIEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1878B240)

inline static constexpr unsigned int PKNMPLKOIEC_TypeDefinitionIndex = 87132;

class PKNMPLKOIEC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNMPLKOIEC__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNMPLKOIEC_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNMPLKOIEC_DISPOSE_OFFSET))(this);
	}

	static ::System::Boolean JHBBGJHLAKC(::System::String* DDHHBKJGFBC)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + PKNMPLKOIEC_JHBBGJHLAKC_OFFSET))(DDHHBKJGFBC);
	}

	static ::System::Boolean COGAIDIFGGK(::MoleMole::LanguageVoiceType BNBJGLJBFEP)
	{
		return ((::System::Boolean(*)(::MoleMole::LanguageVoiceType))((::PBYTE)hIl2Cpp + PKNMPLKOIEC_COGAIDIFGGK_OFFSET))(BNBJGLJBFEP);
	}

	static ::System::String* DKAIONHGPPD(::MoleMole::LanguageVoiceType BNBJGLJBFEP)
	{
		return ((::System::String*(*)(::MoleMole::LanguageVoiceType))((::PBYTE)hIl2Cpp + PKNMPLKOIEC_DKAIONHGPPD_OFFSET))(BNBJGLJBFEP);
	}

	static ::System::Void CAHPLJMPPLI(::MoleMole::LanguageVoiceType GDHNKJJPAPH, ::System::String* AKDNKMIFMCL, ::System::Action* PKEMPOEHCNP)
	{
		return ((::System::Void(*)(::MoleMole::LanguageVoiceType, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + PKNMPLKOIEC_CAHPLJMPPLI_OFFSET))(GDHNKJJPAPH, AKDNKMIFMCL, PKEMPOEHCNP);
	}

	static ::System::Boolean FICPBFGCCEI()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PKNMPLKOIEC_FICPBFGCCEI_OFFSET))();
	}

	static ::System::Void EMAAAGEPLNE(::System::String* JONDDENCNGB, ::System::Action* APLKGEJPPJI)
	{
		return ((::System::Void(*)(::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + PKNMPLKOIEC_EMAAAGEPLNE_OFFSET))(JONDDENCNGB, APLKGEJPPJI);
	}

	static ::System::Void KDCKDLCBLEB(::MoleMole::LanguageVoiceType GDHNKJJPAPH, ::System::String* MDLGDIAADMN, ::System::Action* APLKGEJPPJI, ::System::Action* EEIJJCFIIHB)
	{
		return ((::System::Void(*)(::MoleMole::LanguageVoiceType, ::System::String*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + PKNMPLKOIEC_KDCKDLCBLEB_OFFSET))(GDHNKJJPAPH, MDLGDIAADMN, APLKGEJPPJI, EEIJJCFIIHB);
	}

	static ::System::Boolean GGKCDPMAIPM(::MoleMole::LanguageVoiceType EDLHIBBHHIK, ::System::Int64& LMDPEFOJELO)
	{
		return ((::System::Boolean(*)(::MoleMole::LanguageVoiceType, ::System::Int64&))((::PBYTE)hIl2Cpp + PKNMPLKOIEC_GGKCDPMAIPM_OFFSET))(EDLHIBBHHIK, LMDPEFOJELO);
	}

	static ::System::Boolean CAMGNJHAPDH(::MoleMole::LanguageVoiceType BNBJGLJBFEP)
	{
		return ((::System::Boolean(*)(::MoleMole::LanguageVoiceType))((::PBYTE)hIl2Cpp + PKNMPLKOIEC_CAMGNJHAPDH_OFFSET))(BNBJGLJBFEP);
	}
};
