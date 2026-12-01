#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class IPHFBHPCHGK;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_MBHMFGIBDAP_IGIIEFPELML_OFFSET UNITYSDK_OFFSET(0x1503F7D0)
#define OLIAAEFAEJM_MBHMFGIBDAP_KDJENANMPFF_OFFSET UNITYSDK_OFFSET(0x1503F8D0)
#define OLIAAEFAEJM_MBHMFGIBDAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1503F7C0)

inline static constexpr unsigned int OLIAAEFAEJM_MBHMFGIBDAP_TypeDefinitionIndex = 71148;

class OLIAAEFAEJM_MBHMFGIBDAP : public ::System::Object
{
public:
	::System::Action_1<::IPHFBHPCHGK*>* FBOBPCBMJCP; // 0x10
	::System::Action_1<::CAJPOMFEFDH*>* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_MBHMFGIBDAP__CTOR_OFFSET))(this);
	}

	::System::Void IGIIEFPELML(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_MBHMFGIBDAP_IGIIEFPELML_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void KDJENANMPFF(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_MBHMFGIBDAP_KDJENANMPFF_OFFSET))(this, MGGDCJKMBEP);
	}
};
