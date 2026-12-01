#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OKNELAOHIBF;
namespace System { template <typename T> class Action_1; }

#define BLFILMFFIOO_AJDIBJCOIOB_OFFSET UNITYSDK_OFFSET(0x13782FF0)
#define BLFILMFFIOO_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x13782B80)
#define BLFILMFFIOO_DANLIGGADHM_OFFSET UNITYSDK_OFFSET(0x13782FD0)
#define BLFILMFFIOO_DESTRUCTOR_OFFSET UNITYSDK_OFFSET(0x13782D80)
#define BLFILMFFIOO_EGKCPCPPHCP_OFFSET UNITYSDK_OFFSET(0x13782DD0)
#define BLFILMFFIOO_GCHGEDLKECB_OFFSET UNITYSDK_OFFSET(0x13782FE0)
#define BLFILMFFIOO_KDJNGIANFLF_1_OFFSET UNITYSDK_OFFSET(0x13782F40)
#define BLFILMFFIOO_KDJNGIANFLF_OFFSET UNITYSDK_OFFSET(0x13782EE0)
#define BLFILMFFIOO_MFNDNEPNHGK_OFFSET UNITYSDK_OFFSET(0x13782CA0)
#define BLFILMFFIOO__CCTOR_OFFSET UNITYSDK_OFFSET(0x13782ED0)
#define BLFILMFFIOO__CTOR_OFFSET UNITYSDK_OFFSET(0x13782E60)

inline static constexpr unsigned int BLFILMFFIOO_TypeDefinitionIndex = 40046;

class BLFILMFFIOO : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_APGFAPKDPDH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BLFILMFFIOO_TypeDefinitionIndex)->GetStaticField(0x11AC0);
	}
	::Il2CppArray<::OKNELAOHIBF*>* FNFCBKLFFCN; // 0x10
	::System::Int32 _DHMOKDDHJNN_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFILMFFIOO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLFILMFFIOO__CCTOR_OFFSET))();
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFILMFFIOO_BEFORERECYCLE_OFFSET))(this);
	}

	::System::Void Destructor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFILMFFIOO_DESTRUCTOR_OFFSET))(this);
	}

	::System::Void EGKCPCPPHCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFILMFFIOO_EGKCPCPPHCP_OFFSET))(this);
	}

	::System::Boolean KDJNGIANFLF(::OKNELAOHIBF* MIIPHAFBLCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::OKNELAOHIBF*))((::PBYTE)hIl2Cpp + BLFILMFFIOO_KDJNGIANFLF_OFFSET))(this, MIIPHAFBLCL);
	}

	::System::Int32 DANLIGGADHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFILMFFIOO_DANLIGGADHM_OFFSET))(this);
	}

	::System::Void MFNDNEPNHGK(::System::Action_1<::OKNELAOHIBF*>* OICPEGFOHNK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::OKNELAOHIBF*>*))((::PBYTE)hIl2Cpp + BLFILMFFIOO_MFNDNEPNHGK_OFFSET))(this, OICPEGFOHNK);
	}

	::System::Void GCHGEDLKECB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BLFILMFFIOO_GCHGEDLKECB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KDJNGIANFLF_1(::System::UInt32 DDNALDCNBEF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BLFILMFFIOO_KDJNGIANFLF_1_OFFSET))(this, DDNALDCNBEF);
	}

	::System::Boolean AJDIBJCOIOB(::OKNELAOHIBF* MIIPHAFBLCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::OKNELAOHIBF*))((::PBYTE)hIl2Cpp + BLFILMFFIOO_AJDIBJCOIOB_OFFSET))(this, MIIPHAFBLCL);
	}
};
