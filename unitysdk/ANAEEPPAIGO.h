#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"

class JACONJDCOCI;
class PJGMCPGBHDG;
namespace Nap::NapECS { class EcsWorld; }

#define ANAEEPPAIGO_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x18DA7580)
#define ANAEEPPAIGO_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x18DA71B0)
#define ANAEEPPAIGO_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x18DA7900)
#define ANAEEPPAIGO_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x18DA79A0)
#define ANAEEPPAIGO_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x18DA7860)
#define ANAEEPPAIGO_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x18DA7340)
#define ANAEEPPAIGO_START_OFFSET UNITYSDK_OFFSET(0x18DA7150)
#define ANAEEPPAIGO__CTOR_OFFSET UNITYSDK_OFFSET(0x18DA7510)

inline static constexpr unsigned int ANAEEPPAIGO_TypeDefinitionIndex = 54692;

class ANAEEPPAIGO : public ::MKBOBACNCGM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANAEEPPAIGO__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANAEEPPAIGO_START_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ANAEEPPAIGO_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANAEEPPAIGO_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	static ::System::Void APNOPDLLKKA(::PJGMCPGBHDG* KFBPOGANABI, ::JACONJDCOCI* KMOKBBCGFLL)
	{
		return ((::System::Void(*)(::PJGMCPGBHDG*, ::JACONJDCOCI*))((::PBYTE)hIl2Cpp + ANAEEPPAIGO_APNOPDLLKKA_OFFSET))(KFBPOGANABI, KMOKBBCGFLL);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ANAEEPPAIGO_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANAEEPPAIGO_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANAEEPPAIGO_EGBEGGHMKPA_OFFSET))(this);
	}
};
