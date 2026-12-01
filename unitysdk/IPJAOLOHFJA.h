#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define IPJAOLOHFJA_BLCCALMEEGE_OFFSET UNITYSDK_OFFSET(0x17844A20)
#define IPJAOLOHFJA_CEOIEEDEMNJ_OFFSET UNITYSDK_OFFSET(0x17844920)
#define IPJAOLOHFJA_HDLBPMNMEGM_OFFSET UNITYSDK_OFFSET(0x178449E0)
#define IPJAOLOHFJA_HGABKGCPPEJ_OFFSET UNITYSDK_OFFSET(0x178448D0)
#define IPJAOLOHFJA_HLKHFMHLDFD_OFFSET UNITYSDK_OFFSET(0x17844950)
#define IPJAOLOHFJA_INHGCJCCKIL_OFFSET UNITYSDK_OFFSET(0x17844A30)
#define IPJAOLOHFJA_LFIMGLFODHF_OFFSET UNITYSDK_OFFSET(0x17844940)
#define IPJAOLOHFJA_LPALDBACMJN_OFFSET UNITYSDK_OFFSET(0x17844930)
#define IPJAOLOHFJA__CTOR_OFFSET UNITYSDK_OFFSET(0x178448C0)

inline static constexpr unsigned int IPJAOLOHFJA_TypeDefinitionIndex = 62637;

class IPJAOLOHFJA : public ::System::Object
{
public:
	::System::Func_1<::System::Int32>* KPNHILKHGJE; // 0x10
	::System::Boolean _AGLLADEBJPI_k__BackingField; // 0x18
	::System::Boolean _GJHCCHPJMGB_k__BackingField; // 0x19

	::System::Void _ctor(::System::Func_1<::System::Int32>* CAANDADOAJE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Int32>*))((::PBYTE)hIl2Cpp + IPJAOLOHFJA__CTOR_OFFSET))(this, CAANDADOAJE);
	}

	::System::Void HGABKGCPPEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJAOLOHFJA_HGABKGCPPEJ_OFFSET))(this);
	}

	::System::Boolean CEOIEEDEMNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJAOLOHFJA_CEOIEEDEMNJ_OFFSET))(this);
	}

	::System::Void LPALDBACMJN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IPJAOLOHFJA_LPALDBACMJN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LFIMGLFODHF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IPJAOLOHFJA_LFIMGLFODHF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean HLKHFMHLDFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJAOLOHFJA_HLKHFMHLDFD_OFFSET))(this);
	}

	::System::Void HDLBPMNMEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJAOLOHFJA_HDLBPMNMEGM_OFFSET))(this);
	}

	::System::Boolean BLCCALMEEGE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJAOLOHFJA_BLCCALMEEGE_OFFSET))(this);
	}

	::System::Void INHGCJCCKIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJAOLOHFJA_INHGCJCCKIL_OFFSET))(this);
	}
};
