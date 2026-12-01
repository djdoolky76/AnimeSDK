#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LPGMMJKJPBB;
namespace System { class Action; }

#define IDPJKADOHDN_AAHDGBLKOLM_OFFSET UNITYSDK_OFFSET(0x169995C0)
#define IDPJKADOHDN_ENIJPNOOHEI_OFFSET UNITYSDK_OFFSET(0x16999710)
#define IDPJKADOHDN_JMFPMPEGPCF_OFFSET UNITYSDK_OFFSET(0x16999810)
#define IDPJKADOHDN_MDCLAECMKKD_OFFSET UNITYSDK_OFFSET(0x16999970)
#define IDPJKADOHDN_OBGGMMGKHBL_OFFSET UNITYSDK_OFFSET(0x169998C0)
#define IDPJKADOHDN_PMMGFHIBOKF_OFFSET UNITYSDK_OFFSET(0x169994B0)
#define IDPJKADOHDN_PPGGBHPMJNF_OFFSET UNITYSDK_OFFSET(0x16999610)
#define IDPJKADOHDN__CTOR_OFFSET UNITYSDK_OFFSET(0x169994A0)

inline static constexpr unsigned int IDPJKADOHDN_TypeDefinitionIndex = 81173;

class IDPJKADOHDN : public ::System::Object
{
public:
	::LPGMMJKJPBB* COCDNOOOCND; // 0x10
	::System::Action* AMGALBHAMGC; // 0x18
	::System::Action* MJMJBLEINNB; // 0x20
	::System::Action* CEOCCNCDKCL; // 0x28

	::System::Void _ctor(::LPGMMJKJPBB* DCAMLCKEPEJ)
	{
		return ((::System::Void(*)(::PVOID, ::LPGMMJKJPBB*))((::PBYTE)hIl2Cpp + IDPJKADOHDN__CTOR_OFFSET))(this, DCAMLCKEPEJ);
	}

	::System::Void PMMGFHIBOKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPJKADOHDN_PMMGFHIBOKF_OFFSET))(this);
	}

	::System::Void AAHDGBLKOLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPJKADOHDN_AAHDGBLKOLM_OFFSET))(this);
	}

	::System::Void ENIJPNOOHEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPJKADOHDN_ENIJPNOOHEI_OFFSET))(this);
	}

	::System::Void JMFPMPEGPCF(::System::Action* FKPNGOIEPNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IDPJKADOHDN_JMFPMPEGPCF_OFFSET))(this, FKPNGOIEPNE);
	}

	::System::Void OBGGMMGKHBL(::System::Action* ONPODBPDFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IDPJKADOHDN_OBGGMMGKHBL_OFFSET))(this, ONPODBPDFIM);
	}

	::System::Void PPGGBHPMJNF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPJKADOHDN_PPGGBHPMJNF_OFFSET))(this);
	}

	::System::Void MDCLAECMKKD(::System::Action* ONPODBPDFIM, ::System::Action* PJMMPBNFKOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + IDPJKADOHDN_MDCLAECMKKD_OFFSET))(this, ONPODBPDFIM, PJMMPBNFKOC);
	}
};
