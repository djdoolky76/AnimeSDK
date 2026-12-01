#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KGGMHEAKABP;
namespace System { class Action; }

#define ENIAGLGLOMM_PGAMBEPAAPN_LELMPLFFPNL_OFFSET UNITYSDK_OFFSET(0x16D5A0D0)
#define ENIAGLGLOMM_PGAMBEPAAPN__CTOR_OFFSET UNITYSDK_OFFSET(0x16D5A0C0)

inline static constexpr unsigned int ENIAGLGLOMM_PGAMBEPAAPN_TypeDefinitionIndex = 74259;

class ENIAGLGLOMM_PGAMBEPAAPN : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::KGGMHEAKABP* KGMDNMEJOKP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_PGAMBEPAAPN__CTOR_OFFSET))(this);
	}

	::System::Void LELMPLFFPNL(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_PGAMBEPAAPN_LELMPLFFPNL_OFFSET))(this, CEJDBPLDPBK);
	}
};
