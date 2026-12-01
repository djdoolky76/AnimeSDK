#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class AEFECIEOLKK;
class OLIEIOGKKGF;
namespace System { class Action; }

#define LNAPBFNIPMF_AABGHHGEAGJ_OFFSET UNITYSDK_OFFSET(0x15DA2800)
#define LNAPBFNIPMF_AIIFBELDBPG_OFFSET UNITYSDK_OFFSET(0x15DA1D90)
#define LNAPBFNIPMF_BGMKEIMCHAP_OFFSET UNITYSDK_OFFSET(0x15DA20B0)
#define LNAPBFNIPMF_DDHFIECOGPN_OFFSET UNITYSDK_OFFSET(0x15DA1ED0)
#define LNAPBFNIPMF_FCFMPAGOBKP_OFFSET UNITYSDK_OFFSET(0x15DA2630)
#define LNAPBFNIPMF_HLHGHGCHALC_OFFSET UNITYSDK_OFFSET(0x15DA2460)
#define LNAPBFNIPMF_JJJLFCMFKPG_OFFSET UNITYSDK_OFFSET(0x15DA2290)
#define LNAPBFNIPMF_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x15DA1CE0)
#define LNAPBFNIPMF_ONOAFHNPPCP_OFFSET UNITYSDK_OFFSET(0x15DA2950)
#define LNAPBFNIPMF_ONSTART_OFFSET UNITYSDK_OFFSET(0x15DA1CA0)
#define LNAPBFNIPMF__CTOR_OFFSET UNITYSDK_OFFSET(0x15DA1D80)

inline static constexpr unsigned int LNAPBFNIPMF_TypeDefinitionIndex = 42464;

class LNAPBFNIPMF : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPBFNIPMF__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void AIIFBELDBPG(::AEFECIEOLKK* FMMJHAGJJMH)
	{
		return ((::System::Void(*)(::PVOID, ::AEFECIEOLKK*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_AIIFBELDBPG_OFFSET))(this, FMMJHAGJJMH);
	}

	::System::Void DDHFIECOGPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_DDHFIECOGPN_OFFSET))(this);
	}

	::System::Void BGMKEIMCHAP(::System::Int32 GCKBOAFDFKM, ::System::Action* ODLOLNKMBLE, ::System::Action* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_BGMKEIMCHAP_OFFSET))(this, GCKBOAFDFKM, ODLOLNKMBLE, DLJMODDIHLD);
	}

	::System::Void JJJLFCMFKPG(::System::Int32 GCKBOAFDFKM, ::System::Action* ODLOLNKMBLE, ::System::Action* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_JJJLFCMFKPG_OFFSET))(this, GCKBOAFDFKM, ODLOLNKMBLE, DLJMODDIHLD);
	}

	::System::Void HLHGHGCHALC(::System::Int32 GCKBOAFDFKM, ::System::Action* ODLOLNKMBLE, ::System::Action* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_HLHGHGCHALC_OFFSET))(this, GCKBOAFDFKM, ODLOLNKMBLE, DLJMODDIHLD);
	}

	::System::Void FCFMPAGOBKP(::System::Int32 LCEPGOEFNCI, ::System::Action* ODLOLNKMBLE, ::System::Action* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_FCFMPAGOBKP_OFFSET))(this, LCEPGOEFNCI, ODLOLNKMBLE, DLJMODDIHLD);
	}

	::System::Void AABGHHGEAGJ(::OLIEIOGKKGF* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::OLIEIOGKKGF*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_AABGHHGEAGJ_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void ONOAFHNPPCP(::System::Int32 GCKBOAFDFKM, ::System::Action* ODLOLNKMBLE, ::System::Action* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_ONOAFHNPPCP_OFFSET))(this, GCKBOAFDFKM, ODLOLNKMBLE, DLJMODDIHLD);
	}
};
