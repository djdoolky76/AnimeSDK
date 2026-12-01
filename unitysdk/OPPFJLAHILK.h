#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNEPKPEGABI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BNEJOBCPCBB.h"

class CCPIDFIMOKI;
class OBEEHINOOJB;

#define OPPFJLAHILK_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x7EE9F0)
#define OPPFJLAHILK_DCKIHPHPHOA_OFFSET UNITYSDK_OFFSET(0x7EEAB0)
#define OPPFJLAHILK_HBPMAJKHOIL_OFFSET UNITYSDK_OFFSET(0x7EEB10)
#define OPPFJLAHILK_INFCDOHEHBK_OFFSET UNITYSDK_OFFSET(0x38C830)
#define OPPFJLAHILK_MNAOOLKCODL_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define OPPFJLAHILK_MNMLBBGJPFE_OFFSET UNITYSDK_OFFSET(0x7EEA50)
#define OPPFJLAHILK__CTOR_OFFSET UNITYSDK_OFFSET(0x7EE9E0)

inline static constexpr unsigned int OPPFJLAHILK_TypeDefinitionIndex = 60048;

struct alignas(8) OPPFJLAHILK
{
	::System::Int32 _CCFFJNOIDJD_k__BackingField; // 0x10
	::HNEPKPEGABI NGMPGGPBMFC; // 0x14
	::OBEEHINOOJB* PKBJEBDFPLN; // 0x18

	::System::Void _ctor(::System::Int32 PJKFFPIPHGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPPFJLAHILK__CTOR_OFFSET))(this, PJKFFPIPHGF);
	}

	::System::Boolean CHJNLPFIIMA(::CCPIDFIMOKI* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::CCPIDFIMOKI*))((::PBYTE)hIl2Cpp + OPPFJLAHILK_CHJNLPFIIMA_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Int32 MNMLBBGJPFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPFJLAHILK_MNMLBBGJPFE_OFFSET))(this);
	}

	::System::Void DCKIHPHPHOA(::BNEJOBCPCBB JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::BNEJOBCPCBB))((::PBYTE)hIl2Cpp + OPPFJLAHILK_DCKIHPHPHOA_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Int32 MNAOOLKCODL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPFJLAHILK_MNAOOLKCODL_OFFSET))(this);
	}

	::System::Int32 HBPMAJKHOIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPFJLAHILK_HBPMAJKHOIL_OFFSET))(this);
	}

	::System::Void INFCDOHEHBK(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPPFJLAHILK_INFCDOHEHBK_OFFSET))(this, HNKPIJBBEMN);
	}
};
