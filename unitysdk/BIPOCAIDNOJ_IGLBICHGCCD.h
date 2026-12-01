#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EHKAKHCIPKA;
namespace System { template <typename T> class Action_1; }

#define BIPOCAIDNOJ_IGLBICHGCCD_CHEKGPHFDPF_OFFSET UNITYSDK_OFFSET(0x1401BBC0)
#define BIPOCAIDNOJ_IGLBICHGCCD_DLCPKIFMOCI_OFFSET UNITYSDK_OFFSET(0x1401BB60)
#define BIPOCAIDNOJ_IGLBICHGCCD__CTOR_OFFSET UNITYSDK_OFFSET(0x14017890)

inline static constexpr unsigned int BIPOCAIDNOJ_IGLBICHGCCD_TypeDefinitionIndex = 51109;

class BIPOCAIDNOJ_IGLBICHGCCD : public ::System::Object
{
public:
	::System::Action_1<::CAJPOMFEFDH*>* DLJMODDIHLD; // 0x10
	::EHKAKHCIPKA* FPDFGFEMICH; // 0x18
	::System::Action_1<::CAJPOMFEFDH*>* FBOBPCBMJCP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_IGLBICHGCCD__CTOR_OFFSET))(this);
	}

	::System::Void DLCPKIFMOCI(::CAJPOMFEFDH* OCJKJCLDNII)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_IGLBICHGCCD_DLCPKIFMOCI_OFFSET))(this, OCJKJCLDNII);
	}

	::System::Void CHEKGPHFDPF(::CAJPOMFEFDH* DFOIDFGKFDP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_IGLBICHGCCD_CHEKGPHFDPF_OFFSET))(this, DFOIDFGKFDP);
	}
};
