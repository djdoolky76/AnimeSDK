#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MDELNIEFPJB_MNFJACOAIPH.h"

namespace System { class String; }

#define MDELNIEFPJB_BADNOPOBMBD_OFFSET UNITYSDK_OFFSET(0x215F6DA0)
#define MDELNIEFPJB_BNAABNADBAB_OFFSET UNITYSDK_OFFSET(0x215F6BA0)
#define MDELNIEFPJB_COBEDOLIGLG_OFFSET UNITYSDK_OFFSET(0x215F67E0)
#define MDELNIEFPJB_DDJCDPIBEHN_OFFSET UNITYSDK_OFFSET(0x215F68C0)
#define MDELNIEFPJB_EBMFANJAAJJ_OFFSET UNITYSDK_OFFSET(0x215F6C20)
#define MDELNIEFPJB_HNHEJOIFIBJ_OFFSET UNITYSDK_OFFSET(0x215F5F80)
#define MDELNIEFPJB_JOFKNBIOJAC_OFFSET UNITYSDK_OFFSET(0x215F6000)
#define MDELNIEFPJB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x215F5DF0)
#define MDELNIEFPJB_PPBBAGFBEOF_OFFSET UNITYSDK_OFFSET(0x215F6CB0)
#define MDELNIEFPJB__CTOR_OFFSET UNITYSDK_OFFSET(0x215F5DE0)

inline static constexpr unsigned int MDELNIEFPJB_TypeDefinitionIndex = 29790;

class MDELNIEFPJB : public ::System::Object
{
public:
	::Il2CppArray<::System::Object*>* NHANMMAMCGP; // 0x10
	::System::Int32 KIHBNCAJCAM; // 0x18
	::System::Int32 BPBJOAEJAAO; // 0x1C
	::System::UInt64 LKHLFIGANMI; // 0x20
	::System::UInt64 KIGKLBDCFNI; // 0x28
	::System::UInt64 EEGBKBLPGEB; // 0x30

	::System::Void _ctor(::System::Int32 BPBJOAEJAAO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDELNIEFPJB__CTOR_OFFSET))(this, BPBJOAEJAAO);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDELNIEFPJB_OCBKAGJIFII_OFFSET))(this);
	}

	::System::String* JOFKNBIOJAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDELNIEFPJB_JOFKNBIOJAC_OFFSET))(this);
	}

	::System::UInt64 DDJCDPIBEHN(::System::Int32 BCNCCIIPIDN)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDELNIEFPJB_DDJCDPIBEHN_OFFSET))(this, BCNCCIIPIDN);
	}

	::System::Void PPBBAGFBEOF(::System::UInt32 EOGCLKGPDFG, ::System::UInt64 AFPAMNKFJHJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MDELNIEFPJB_PPBBAGFBEOF_OFFSET))(this, EOGCLKGPDFG, AFPAMNKFJHJ);
	}

	static ::System::UInt64 HNHEJOIFIBJ()
	{
		return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MDELNIEFPJB_HNHEJOIFIBJ_OFFSET))();
	}

	::System::Boolean EBMFANJAAJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDELNIEFPJB_EBMFANJAAJJ_OFFSET))(this);
	}

	::System::Boolean COBEDOLIGLG(::System::UInt64 CHPMKNHJAKN, ::System::UInt64& KJELJMJKMDI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt64&))((::PBYTE)hIl2Cpp + MDELNIEFPJB_COBEDOLIGLG_OFFSET))(this, CHPMKNHJAKN, KJELJMJKMDI);
	}

	::System::UInt64 BNAABNADBAB(::MDELNIEFPJB_MNFJACOAIPH NLCHIMPJECO, ::System::UInt64 LNJKMNHLEID)
	{
		return ((::System::UInt64(*)(::PVOID, ::MDELNIEFPJB_MNFJACOAIPH, ::System::UInt64))((::PBYTE)hIl2Cpp + MDELNIEFPJB_BNAABNADBAB_OFFSET))(this, NLCHIMPJECO, LNJKMNHLEID);
	}

	::System::Void BADNOPOBMBD(::System::UInt32 EOGCLKGPDFG, ::System::UInt64 AFPAMNKFJHJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MDELNIEFPJB_BADNOPOBMBD_OFFSET))(this, EOGCLKGPDFG, AFPAMNKFJHJ);
	}
};
