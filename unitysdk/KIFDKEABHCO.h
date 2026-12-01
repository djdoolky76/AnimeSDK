#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class GMEMCNADLHB;
class HJHDHIOGGAI;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsWorld; }

#define KIFDKEABHCO_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x14AE3E90)
#define KIFDKEABHCO_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x14AE3660)
#define KIFDKEABHCO_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x14AE3EE0)
#define KIFDKEABHCO_GGPMGHFIKEO_OFFSET UNITYSDK_OFFSET(0x14AE45B0)
#define KIFDKEABHCO_HIFIALJPOMB_1_OFFSET UNITYSDK_OFFSET(0x14AE3890)
#define KIFDKEABHCO_HIFIALJPOMB_OFFSET UNITYSDK_OFFSET(0x14AE3780)
#define KIFDKEABHCO_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x14AE3DB0)
#define KIFDKEABHCO_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x14AE3E40)
#define KIFDKEABHCO__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE3730)

inline static constexpr unsigned int KIFDKEABHCO_TypeDefinitionIndex = 97106;

class KIFDKEABHCO : public ::NDJOJFEBDBM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFDKEABHCO__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + KIFDKEABHCO_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void HIFIALJPOMB(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + KIFDKEABHCO_HIFIALJPOMB_OFFSET))(CJDHHKACOIJ);
	}

	static ::System::Void HIFIALJPOMB_1(::GMEMCNADLHB* CDFJLHIODNJ)
	{
		return ((::System::Void(*)(::GMEMCNADLHB*))((::PBYTE)hIl2Cpp + KIFDKEABHCO_HIFIALJPOMB_1_OFFSET))(CDFJLHIODNJ);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + KIFDKEABHCO_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + KIFDKEABHCO_NCHMFOGDCLG_OFFSET))(this, BLCJIDCNOJE);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + KIFDKEABHCO_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KIFDKEABHCO_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF);
	}

	static ::System::Void GGPMGHFIKEO()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KIFDKEABHCO_GGPMGHFIKEO_OFFSET))();
	}
};
