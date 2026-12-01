#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CKLEPKJCJJD;
class NPMDJLIFFLE;
namespace MoleMole { class LaserSegments; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DICNCILOLEO_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x14420F90)
#define DICNCILOLEO_DFMOEPJAEOH_OFFSET UNITYSDK_OFFSET(0x14421E30)
#define DICNCILOLEO_DGDODIIICLF_OFFSET UNITYSDK_OFFSET(0x14421A10)
#define DICNCILOLEO_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x14422950)
#define DICNCILOLEO_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x144216A0)
#define DICNCILOLEO_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14422610)
#define DICNCILOLEO_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x14421610)
#define DICNCILOLEO_OKIEAGAHIIF_OFFSET UNITYSDK_OFFSET(0x14421210)
#define DICNCILOLEO_UPDATE_OFFSET UNITYSDK_OFFSET(0x14421140)
#define DICNCILOLEO__CTOR_OFFSET UNITYSDK_OFFSET(0x14421560)

inline static constexpr unsigned int DICNCILOLEO_TypeDefinitionIndex = 86593;

class DICNCILOLEO : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20
	::System::Collections::Generic::List_1<::System::UInt32>* CDINCDIIEKF; // 0x28
	::System::Action_2<::CKLEPKJCJJD*, ::NPMDJLIFFLE*>* BNLAAHLHKKF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DICNCILOLEO__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DICNCILOLEO_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DICNCILOLEO_UPDATE_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DICNCILOLEO_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DICNCILOLEO_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void DFMOEPJAEOH(::System::Collections::Generic::List_1<::MoleMole::LaserSegments*>* HPLDINNKFLO, ::UnityEngine::Vector3 NHBBOFLBMJJ, ::UnityEngine::Vector3 MFCONKLJFCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::LaserSegments*>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DICNCILOLEO_DFMOEPJAEOH_OFFSET))(this, HPLDINNKFLO, NHBBOFLBMJJ, MFCONKLJFCL);
	}

	::System::Void LNGEAACMLEP(::CKLEPKJCJJD* GHJFGBFAFID, ::NPMDJLIFFLE* ABDJEACMJNO)
	{
		return ((::System::Void(*)(::PVOID, ::CKLEPKJCJJD*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + DICNCILOLEO_LNGEAACMLEP_OFFSET))(this, GHJFGBFAFID, ABDJEACMJNO);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DICNCILOLEO_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OKIEAGAHIIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DICNCILOLEO_OKIEAGAHIIF_OFFSET))(this);
	}

	::System::Void DGDODIIICLF(::System::Collections::Generic::List_1<::MoleMole::LaserSegments*>* HPLDINNKFLO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::LaserSegments*>*))((::PBYTE)hIl2Cpp + DICNCILOLEO_DGDODIIICLF_OFFSET))(this, HPLDINNKFLO);
	}
};
