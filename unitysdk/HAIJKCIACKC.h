#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HAIJKCIACKC_CDKGJPBKBPP_OFFSET UNITYSDK_OFFSET(0x13028970)
#define HAIJKCIACKC_EAMINLKMEHN_OFFSET UNITYSDK_OFFSET(0x13028AD0)
#define HAIJKCIACKC_GPHEKHECDNP_OFFSET UNITYSDK_OFFSET(0x13028C20)
#define HAIJKCIACKC_IIBINKDPFMF_OFFSET UNITYSDK_OFFSET(0x13028B30)
#define HAIJKCIACKC_MECPCNBNNOO_OFFSET UNITYSDK_OFFSET(0x13028D30)
#define HAIJKCIACKC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x13028AE0)
#define HAIJKCIACKC__CTOR_OFFSET UNITYSDK_OFFSET(0x130288C0)

inline static constexpr unsigned int HAIJKCIACKC_TypeDefinitionIndex = 41820;

class HAIJKCIACKC : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* AMIIDNKEGHE; // 0x10
	::System::Boolean KHAECGMFHML; // 0x18
	::System::Boolean BGINFOFOFJC; // 0x19
	::System::Boolean MBEAHMNPBLF; // 0x1A

	::System::Void _ctor(::System::Boolean LMABPCEMEEM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HAIJKCIACKC__CTOR_OFFSET))(this, LMABPCEMEEM);
	}

	::System::Boolean EAMINLKMEHN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIJKCIACKC_EAMINLKMEHN_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIJKCIACKC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void IIBINKDPFMF(::System::String* GDNBCIDDGGF, ::System::Boolean HNAIHDLENEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + HAIJKCIACKC_IIBINKDPFMF_OFFSET))(this, GDNBCIDDGGF, HNAIHDLENEB);
	}

	::System::Boolean GPHEKHECDNP(::System::String* GDNBCIDDGGF, ::System::Boolean& JIBJDBHOGON)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + HAIJKCIACKC_GPHEKHECDNP_OFFSET))(this, GDNBCIDDGGF, JIBJDBHOGON);
	}

	::System::Boolean MECPCNBNNOO(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HAIJKCIACKC_MECPCNBNNOO_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void CDKGJPBKBPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIJKCIACKC_CDKGJPBKBPP_OFFSET))(this);
	}
};
