#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define FGPFNIPEJHA_HGPEJDHPCNC_GPOBOHGFFFA_OFFSET UNITYSDK_OFFSET(0x13493240)
#define FGPFNIPEJHA_HGPEJDHPCNC_KDLIBFIMFCO_OFFSET UNITYSDK_OFFSET(0x13493130)
#define FGPFNIPEJHA_HGPEJDHPCNC__CTOR_OFFSET UNITYSDK_OFFSET(0x13493120)

inline static constexpr unsigned int FGPFNIPEJHA_HGPEJDHPCNC_TypeDefinitionIndex = 47546;

class FGPFNIPEJHA_HGPEJDHPCNC : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FEJGHKDKIIL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPFNIPEJHA_HGPEJDHPCNC__CTOR_OFFSET))(this);
	}

	::System::Void KDLIBFIMFCO(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FGPFNIPEJHA_HGPEJDHPCNC_KDLIBFIMFCO_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void GPOBOHGFFFA(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FGPFNIPEJHA_HGPEJDHPCNC_GPOBOHGFFFA_OFFSET))(this, KGJJFADDCOI);
	}
};
