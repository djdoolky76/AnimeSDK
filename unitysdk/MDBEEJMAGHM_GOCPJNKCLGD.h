#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIEALELKABP.h"

namespace System { class Action; }

#define MDBEEJMAGHM_GOCPJNKCLGD_HPIDPJNGENB_OFFSET UNITYSDK_OFFSET(0x15DC0F90)
#define MDBEEJMAGHM_GOCPJNKCLGD_LFPALOJPOMN_OFFSET UNITYSDK_OFFSET(0x15DC0F80)
#define MDBEEJMAGHM_GOCPJNKCLGD__CTOR_OFFSET UNITYSDK_OFFSET(0x15DC0F70)

inline static constexpr unsigned int MDBEEJMAGHM_GOCPJNKCLGD_TypeDefinitionIndex = 41510;

class MDBEEJMAGHM_GOCPJNKCLGD : public ::System::Object
{
public:
	::System::Action* BAEBIIDJHJJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_GOCPJNKCLGD__CTOR_OFFSET))(this);
	}

	::System::Void LFPALOJPOMN(::BIEALELKABP OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_GOCPJNKCLGD_LFPALOJPOMN_OFFSET))(this, OIHIBNMFEMG);
	}

	::System::Void HPIDPJNGENB(::BIEALELKABP OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_GOCPJNKCLGD_HPIDPJNGENB_OFFSET))(this, OIHIBNMFEMG);
	}
};
