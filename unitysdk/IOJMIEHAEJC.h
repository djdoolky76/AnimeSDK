#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBCICNACNKG.h"
#include "unitysdk/System/ValueType.h"

class BDAAJLIICMM;
class KHFFBJDIGDI;

#define IOJMIEHAEJC_BJJNOKLGKID_OFFSET UNITYSDK_OFFSET(0x16243110)
#define IOJMIEHAEJC_DCKJKLDHJGI_OFFSET UNITYSDK_OFFSET(0x16243A80)
#define IOJMIEHAEJC_LBGFNEGMMBL_OFFSET UNITYSDK_OFFSET(0x162435E0)
#define IOJMIEHAEJC_PKPPELEGFHD_OFFSET UNITYSDK_OFFSET(0x16243670)
#define IOJMIEHAEJC__CCTOR_OFFSET UNITYSDK_OFFSET(0x16243070)

inline static constexpr unsigned int IOJMIEHAEJC_TypeDefinitionIndex = 42102;

struct alignas(8) IOJMIEHAEJC
{
	// static const ::System::Int32 FKGEPDNENDL = 0xEB; // 0x0
	::System::Double CLFFJKOKKEL; // 0x10
	::System::Single DKCIHPMMJLN; // 0x18
	::System::Single GMLPELFCEDF; // 0x1C
	::System::Single BCMEHODPCKN; // 0x20
	::System::Single EHDOILDCJII; // 0x24
	::System::Single IHAACAGPFPB; // 0x28
	::System::Single NHPBGKLKCIA; // 0x2C
	::System::Single OOIDIBPFLAA; // 0x30
	::OBCICNACNKG IMLPLLBFIMH; // 0x34
	::System::Boolean JKKOFBOGNNN; // 0x38
	::System::Boolean DPLDLMHHKHN; // 0x39
	::System::Byte _padding0[0x2];
	::System::UInt32 ADKLBPALDAN; // 0x3C
	::System::Single OPDMDOOLPHP; // 0x40
	::System::Byte _padding1[0x4];
	::KHFFBJDIGDI* FMAPGLBFHED; // 0x48
	::System::Boolean DHGAECFHMPA; // 0x50
	::System::Boolean LKPMBBEHGCD; // 0x51
	::System::Byte _padding2[0x2];
	::System::Single HBPLNFIDPMC; // 0x54
	::System::Single CHGJGGOINGL; // 0x58
	::System::Single EKAJIMDNIFO; // 0x5C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOJMIEHAEJC__CCTOR_OFFSET))();
	}

	static ::System::Single BJJNOKLGKID(::OBCICNACNKG EDLHIBBHHIK, ::System::Boolean NMLHJMBAAFN, ::KHFFBJDIGDI* KJFLMACJBJD)
	{
		return ((::System::Single(*)(::OBCICNACNKG, ::System::Boolean, ::KHFFBJDIGDI*))((::PBYTE)hIl2Cpp + IOJMIEHAEJC_BJJNOKLGKID_OFFSET))(EDLHIBBHHIK, NMLHJMBAAFN, KJFLMACJBJD);
	}

	static ::System::Double PKPPELEGFHD(::OBCICNACNKG EDLHIBBHHIK, ::System::Boolean NMLHJMBAAFN, ::KHFFBJDIGDI* KJFLMACJBJD)
	{
		return ((::System::Double(*)(::OBCICNACNKG, ::System::Boolean, ::KHFFBJDIGDI*))((::PBYTE)hIl2Cpp + IOJMIEHAEJC_PKPPELEGFHD_OFFSET))(EDLHIBBHHIK, NMLHJMBAAFN, KJFLMACJBJD);
	}

	static ::OBCICNACNKG LBGFNEGMMBL(::OBCICNACNKG EDLHIBBHHIK, ::System::Boolean NMLHJMBAAFN)
	{
		return ((::OBCICNACNKG(*)(::OBCICNACNKG, ::System::Boolean))((::PBYTE)hIl2Cpp + IOJMIEHAEJC_LBGFNEGMMBL_OFFSET))(EDLHIBBHHIK, NMLHJMBAAFN);
	}

	static ::OBCICNACNKG DCKJKLDHJGI(::BDAAJLIICMM* OFBIHBJCLGD, ::KHFFBJDIGDI* KJFLMACJBJD)
	{
		return ((::OBCICNACNKG(*)(::BDAAJLIICMM*, ::KHFFBJDIGDI*))((::PBYTE)hIl2Cpp + IOJMIEHAEJC_DCKJKLDHJGI_OFFSET))(OFBIHBJCLGD, KJFLMACJBJD);
	}
};
