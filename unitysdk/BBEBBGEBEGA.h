#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDPDMIJLFCC.h"
#include "unitysdk/System/ValueType.h"

class LHBJBALOCAD;
class OGINGNBBIHJ;
class OIDPEOMLAOB;
class POLGGAHKAMB;

#define BBEBBGEBEGA_BIMOAKPGADL_OFFSET UNITYSDK_OFFSET(0x7E1B80)
#define BBEBBGEBEGA_MHPACIPADJO_1_OFFSET UNITYSDK_OFFSET(0x7E1B90)
#define BBEBBGEBEGA_MHPACIPADJO_2_OFFSET UNITYSDK_OFFSET(0x80BB30)
#define BBEBBGEBEGA_PIJANMDBCBO_OFFSET UNITYSDK_OFFSET(0x80BB20)

inline static constexpr unsigned int BBEBBGEBEGA_TypeDefinitionIndex = 86417;

struct alignas(8) BBEBBGEBEGA
{
	::OGINGNBBIHJ* LFHJOJHLNCF; // 0x10
	::LHBJBALOCAD* KCJBFOCDAGG; // 0x18
	::CDPDMIJLFCC NPJNIEFDGJP; // 0x20
	::System::Byte _padding0[0x4];
	::POLGGAHKAMB* MKKOCPPABJN; // 0x28
	::System::Int32 OGLCGFGHJMI; // 0x30
	::System::Int32 KEGAPFNNLEG; // 0x34
	::System::Int32 KKKJENFEBDM; // 0x38
	::System::UInt32 MHIKHCIFPJC; // 0x3C
	::System::UInt32 PHAOBLNAMJJ; // 0x40
	::System::Int32 IPLOJFPDPOH; // 0x44
	::System::Boolean KNBKAAPFCBE; // 0x48
	::System::Byte _padding1[0x3];
	::System::UInt32 PDIDDGOLGAM; // 0x4C
	::System::Boolean LOKBGMAJJGE; // 0x50

	::System::Void BIMOAKPGADL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEBBGEBEGA_BIMOAKPGADL_OFFSET))(this);
	}

	::System::Void MHPACIPADJO_1(::CDPDMIJLFCC NPJNIEFDGJP, ::System::Boolean EOAICPKJNGK)
	{
		return ((::System::Void(*)(::PVOID, ::CDPDMIJLFCC, ::System::Boolean))((::PBYTE)hIl2Cpp + BBEBBGEBEGA_MHPACIPADJO_1_OFFSET))(this, NPJNIEFDGJP, EOAICPKJNGK);
	}

	::POLGGAHKAMB* PIJANMDBCBO(::OIDPEOMLAOB* AMGHGCKJANN)
	{
		return ((::POLGGAHKAMB*(*)(::PVOID, ::OIDPEOMLAOB*))((::PBYTE)hIl2Cpp + BBEBBGEBEGA_PIJANMDBCBO_OFFSET))(this, AMGHGCKJANN);
	}

	::System::Void MHPACIPADJO_2(::System::Boolean JEPEBOANLLG, ::System::Boolean EOAICPKJNGK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BBEBBGEBEGA_MHPACIPADJO_2_OFFSET))(this, JEPEBOANLLG, EOAICPKJNGK);
	}
};
