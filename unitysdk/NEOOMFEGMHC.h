#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;
class IOLMKMINJOP;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define NEOOMFEGMHC_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1354C860)
#define NEOOMFEGMHC_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1354D350)
#define NEOOMFEGMHC_IFPBHGAMNPJ_OFFSET UNITYSDK_OFFSET(0x1354CF70)
#define NEOOMFEGMHC_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x1354CC30)
#define NEOOMFEGMHC_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1354D3E0)
#define NEOOMFEGMHC_UPDATE_OFFSET UNITYSDK_OFFSET(0x1354CA70)
#define NEOOMFEGMHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1354CBE0)

inline static constexpr unsigned int NEOOMFEGMHC_TypeDefinitionIndex = 92883;

class NEOOMFEGMHC : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOOMFEGMHC__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NEOOMFEGMHC_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOOMFEGMHC_UPDATE_OFFSET))(this);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NEOOMFEGMHC_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void IFPBHGAMNPJ(::IOLMKMINJOP* OADBEBAEOOB, ::EGPEAIGIHJJ* KFBPOGANABI, ::BDAAJLIICMM* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::IOLMKMINJOP*, ::EGPEAIGIHJJ*, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + NEOOMFEGMHC_IFPBHGAMNPJ_OFFSET))(OADBEBAEOOB, KFBPOGANABI, OFBIHBJCLGD);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NEOOMFEGMHC_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOOMFEGMHC_MKGPILMNMEJ_OFFSET))(this);
	}
};
