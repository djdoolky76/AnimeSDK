#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class BDAAJLIICMM;
class OOMPNCCICIF;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define GINPNKOLGHG_ANIMIKPOSTUPDATE_OFFSET UNITYSDK_OFFSET(0x13A0F7A0)
#define GINPNKOLGHG_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x13A0F510)
#define GINPNKOLGHG_DCJFADCIOMN_OFFSET UNITYSDK_OFFSET(0x13A0F7F0)
#define GINPNKOLGHG_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x13A0FEF0)
#define GINPNKOLGHG_DHCCMKDNJPJ_OFFSET UNITYSDK_OFFSET(0x13A0FAD0)
#define GINPNKOLGHG_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x13A0F9B0)
#define GINPNKOLGHG_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x13A0FF80)
#define GINPNKOLGHG_JGEAFMPOFIH_OFFSET UNITYSDK_OFFSET(0x13A0FA40)
#define GINPNKOLGHG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13A0F730)
#define GINPNKOLGHG__CTOR_OFFSET UNITYSDK_OFFSET(0x13A0F960)

inline static constexpr unsigned int GINPNKOLGHG_TypeDefinitionIndex = 65665;

class GINPNKOLGHG : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* IHPKMHHHIKF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINPNKOLGHG__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GINPNKOLGHG_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINPNKOLGHG_ONDESTROY_OFFSET))(this);
	}

	::System::Void AnimIKPostUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINPNKOLGHG_ANIMIKPOSTUPDATE_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GINPNKOLGHG_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JGEAFMPOFIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINPNKOLGHG_JGEAFMPOFIH_OFFSET))(this);
	}

	static ::System::Void DHCCMKDNJPJ(::OOMPNCCICIF* LLLEOPOGHAO, ::BDAAJLIICMM* KOBENNIKJLH)
	{
		return ((::System::Void(*)(::OOMPNCCICIF*, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + GINPNKOLGHG_DHCCMKDNJPJ_OFFSET))(LLLEOPOGHAO, KOBENNIKJLH);
	}

	::System::Void DCJFADCIOMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINPNKOLGHG_DCJFADCIOMN_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINPNKOLGHG_DGOPHPDMBAJ_OFFSET))(this);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GINPNKOLGHG_JAOHJCHNKDE_OFFSET))(JDJHONKJOHM);
	}
};
