#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CANALDOIHPD;
class FCJLCKKCMIP_JCJJINHCHPN;
class KGAEGGJLLHK;
namespace System { template <typename T> class Action_1; }

#define CANALDOIHPD_GBGFJCMFDGJ_GOEMNLLCOMG_OFFSET UNITYSDK_OFFSET(0x1679A0B0)
#define CANALDOIHPD_GBGFJCMFDGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1679A0A0)

inline static constexpr unsigned int CANALDOIHPD_GBGFJCMFDGJ_TypeDefinitionIndex = 93451;

class CANALDOIHPD_GBGFJCMFDGJ : public ::System::Object
{
public:
	::CANALDOIHPD* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Object*>* BLENECMAJGM; // 0x18
	::FCJLCKKCMIP_JCJJINHCHPN* DDMPGDNNEFE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_GBGFJCMFDGJ__CTOR_OFFSET))(this);
	}

	::System::Void GOEMNLLCOMG(::System::Int32 FNAFPLLBPPB, ::KGAEGGJLLHK* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::KGAEGGJLLHK*))((::PBYTE)hIl2Cpp + CANALDOIHPD_GBGFJCMFDGJ_GOEMNLLCOMG_OFFSET))(this, FNAFPLLBPPB, NLIGAOIEMNM);
	}
};
