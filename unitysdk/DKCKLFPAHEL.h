#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAJPDJCKFCB.h"
#include "unitysdk/ABOKIOBDLNA.h"
#include "unitysdk/AIEFGENNFHP.h"
#include "unitysdk/IIBHJFAPKLB.h"
#include "unitysdk/LJKBHIJNHHA.h"
#include "unitysdk/LMCACKNMDPP.h"
#include "unitysdk/NDIBBMEPPMA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AJLIBIKEMNF.h"

class ABNJADNDGCB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DKCKLFPAHEL_CDDKOCBJLPK_OFFSET UNITYSDK_OFFSET(0x1AE6EA40)
#define DKCKLFPAHEL_DGMHKPAOHAL_OFFSET UNITYSDK_OFFSET(0x1AE6E7C0)
#define DKCKLFPAHEL_EJIKNJNALMP_OFFSET UNITYSDK_OFFSET(0x1AE6EE60)
#define DKCKLFPAHEL_EMHACDOBDCN_OFFSET UNITYSDK_OFFSET(0x1AE6EDE0)
#define DKCKLFPAHEL_FPFDDFOOPGL_OFFSET UNITYSDK_OFFSET(0x1AE6EBA0)
#define DKCKLFPAHEL_JJPALEHDFML_OFFSET UNITYSDK_OFFSET(0x1AE6E6A0)
#define DKCKLFPAHEL_NJEMKHDKCLF_OFFSET UNITYSDK_OFFSET(0x1AE6E500)
#define DKCKLFPAHEL_PAFNJGCHBHJ_OFFSET UNITYSDK_OFFSET(0x1AE6E580)
#define DKCKLFPAHEL_PINOFHDMLHC_OFFSET UNITYSDK_OFFSET(0x1AE6ECC0)
#define DKCKLFPAHEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE6DB90)

inline static constexpr unsigned int DKCKLFPAHEL_TypeDefinitionIndex = 54599;

class DKCKLFPAHEL : public ::System::Object
{
public:
	::System::String* NGPODGLHJCJ; // 0x10
	::ABNJADNDGCB* ANMGNEMJKEJ; // 0x18
	::System::Collections::Generic::List_1<::LMCACKNMDPP>* JDGPDMFHKNG; // 0x20
	::System::Collections::Generic::List_1<::AAJPDJCKFCB>* ONCHJJLHBLH; // 0x28
	::System::Collections::Generic::List_1<::IIBHJFAPKLB>* EINPBIHCLLI; // 0x30
	::System::Collections::Generic::List_1<::LJKBHIJNHHA>* ANBIHGDBHHM; // 0x38
	::AIEFGENNFHP AFOFPABIDKL; // 0x40
	::NDIBBMEPPMA KHLGBBCGAAP; // 0x44
	::ABOKIOBDLNA JKEABFLIHKP; // 0x48

	::System::Void _ctor(::AJLIBIKEMNF LAMOBAMJGKI)
	{
		return ((::System::Void(*)(::PVOID, ::AJLIBIKEMNF))((::PBYTE)hIl2Cpp + DKCKLFPAHEL__CTOR_OFFSET))(this, LAMOBAMJGKI);
	}

	::System::Int32 NJEMKHDKCLF(::System::String* NEMKIJAJPDC, ::System::Boolean& EEFIGEIOHMJ)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + DKCKLFPAHEL_NJEMKHDKCLF_OFFSET))(this, NEMKIJAJPDC, EEFIGEIOHMJ);
	}

	::IIBHJFAPKLB DGMHKPAOHAL(::System::String* NEMKIJAJPDC)
	{
		return ((::IIBHJFAPKLB(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKCKLFPAHEL_DGMHKPAOHAL_OFFSET))(this, NEMKIJAJPDC);
	}

	::ABNJADNDGCB* CDDKOCBJLPK()
	{
		return ((::ABNJADNDGCB*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKCKLFPAHEL_CDDKOCBJLPK_OFFSET))(this);
	}

	::System::Int32 PAFNJGCHBHJ(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKCKLFPAHEL_PAFNJGCHBHJ_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Int32 FPFDDFOOPGL(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKCKLFPAHEL_FPFDDFOOPGL_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Int32 PINOFHDMLHC(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKCKLFPAHEL_PINOFHDMLHC_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Int32 EMHACDOBDCN(::System::String* NEMKIJAJPDC, ::System::Boolean& EEFIGEIOHMJ)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + DKCKLFPAHEL_EMHACDOBDCN_OFFSET))(this, NEMKIJAJPDC, EEFIGEIOHMJ);
	}

	::System::Boolean EJIKNJNALMP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKCKLFPAHEL_EJIKNJNALMP_OFFSET))(this);
	}

	::System::Int32 JJPALEHDFML(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKCKLFPAHEL_JJPALEHDFML_OFFSET))(this, NEMKIJAJPDC);
	}
};
