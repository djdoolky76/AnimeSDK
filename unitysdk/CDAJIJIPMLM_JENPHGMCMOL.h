#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CDAJIJIPMLM_JENPHGMCMOL_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x1B58F240)
#define CDAJIJIPMLM_JENPHGMCMOL_HCDAILOFCLP_OFFSET UNITYSDK_OFFSET(0x1B58EF70)
#define CDAJIJIPMLM_JENPHGMCMOL_HDPFGJDCONP_1_OFFSET UNITYSDK_OFFSET(0x1B58F370)
#define CDAJIJIPMLM_JENPHGMCMOL_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x1B58F120)
#define CDAJIJIPMLM_JENPHGMCMOL_IFFCFLINOLN_OFFSET UNITYSDK_OFFSET(0x1B58F180)
#define CDAJIJIPMLM_JENPHGMCMOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B58EF00)

inline static constexpr unsigned int CDAJIJIPMLM_JENPHGMCMOL_TypeDefinitionIndex = 54049;

class CDAJIJIPMLM_JENPHGMCMOL : public ::System::Object
{
public:
	// static const ::System::String* IAOJDCOGFFC; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* HPMHBDJDINP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDAJIJIPMLM_JENPHGMCMOL__CTOR_OFFSET))(this);
	}

	::System::Int32 HDPFGJDCONP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDAJIJIPMLM_JENPHGMCMOL_HDPFGJDCONP_OFFSET))(this);
	}

	::System::Void IFFCFLINOLN(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDAJIJIPMLM_JENPHGMCMOL_IFFCFLINOLN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FOMLABKAFGI(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CDAJIJIPMLM_JENPHGMCMOL_FOMLABKAFGI_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void HCDAILOFCLP(::System::String* GDNBCIDDGGF, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + CDAJIJIPMLM_JENPHGMCMOL_HCDAILOFCLP_OFFSET))(this, GDNBCIDDGGF, HNKPIJBBEMN);
	}

	::System::Int32 HDPFGJDCONP_1(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDAJIJIPMLM_JENPHGMCMOL_HDPFGJDCONP_1_OFFSET))(this, HNKPIJBBEMN);
	}
};
