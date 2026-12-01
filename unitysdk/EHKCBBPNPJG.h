#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKPNOKKGKFA.h"
#include "unitysdk/System/Object.h"

class AGPBOKKOKFG;
class EANOKALGLJM;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EHKCBBPNPJG_AFAOGBCLGGF_OFFSET UNITYSDK_OFFSET(0x1445B290)
#define EHKCBBPNPJG_BFAHMMCFBAA_OFFSET UNITYSDK_OFFSET(0x1445B430)
#define EHKCBBPNPJG_HNOEFFJBHLB_OFFSET UNITYSDK_OFFSET(0x1445B2E0)
#define EHKCBBPNPJG_HPNNKPENLMO_OFFSET UNITYSDK_OFFSET(0x1445B390)
#define EHKCBBPNPJG_IFCMFIPAOCB_OFFSET UNITYSDK_OFFSET(0x1445B580)
#define EHKCBBPNPJG_OKJBCCBGBPB_OFFSET UNITYSDK_OFFSET(0x1445BAA0)
#define EHKCBBPNPJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1445B280)

inline static constexpr unsigned int EHKCBBPNPJG_TypeDefinitionIndex = 53928;

class EHKCBBPNPJG : public ::System::Object
{
public:
	::EANOKALGLJM* NBODANHJBBF; // 0x10
	::System::Action_1<::System::Single>* OMBFOLPFBPK; // 0x18
	::System::Collections::Generic::List_1<::AGPBOKKOKFG*>* FGMMPNFPJAG; // 0x20
	::System::Single DIEMACHDDIC; // 0x28
	::System::Boolean KMNJMGLFELC; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKCBBPNPJG__CTOR_OFFSET))(this);
	}

	::System::Void AFAOGBCLGGF(::EANOKALGLJM* NBODANHJBBF)
	{
		return ((::System::Void(*)(::PVOID, ::EANOKALGLJM*))((::PBYTE)hIl2Cpp + EHKCBBPNPJG_AFAOGBCLGGF_OFFSET))(this, NBODANHJBBF);
	}

	::System::Void HNOEFFJBHLB(::PKPNOKKGKFA NNHAAHELAIG)
	{
		return ((::System::Void(*)(::PVOID, ::PKPNOKKGKFA))((::PBYTE)hIl2Cpp + EHKCBBPNPJG_HNOEFFJBHLB_OFFSET))(this, NNHAAHELAIG);
	}

	::System::Void HPNNKPENLMO(::System::Single MKGFMOECJJN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EHKCBBPNPJG_HPNNKPENLMO_OFFSET))(this, MKGFMOECJJN);
	}

	::System::Void BFAHMMCFBAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKCBBPNPJG_BFAHMMCFBAA_OFFSET))(this);
	}

	::System::Void IFCMFIPAOCB(::System::Single JICGJFOHFKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EHKCBBPNPJG_IFCMFIPAOCB_OFFSET))(this, JICGJFOHFKD);
	}

	::System::Void OKJBCCBGBPB(::System::Single JICGJFOHFKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EHKCBBPNPJG_OKJBCCBGBPB_OFFSET))(this, JICGJFOHFKD);
	}
};
