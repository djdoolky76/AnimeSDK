#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/AOBJNDDPNHD.h"
#include "unitysdk/EJDMABABGCD.h"
#include "unitysdk/ENIFEJBJBMO.h"
#include "unitysdk/ICGAFFHBGDB.h"
#include "unitysdk/PLJFDPOBEDO.h"

class FGMEMAHOLPB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGPMLJABGFI_AJJCCMLEMCE_OFFSET UNITYSDK_OFFSET(0x14EB38B0)
#define NGPMLJABGFI_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x14EB3C10)
#define NGPMLJABGFI_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14EB3120)
#define NGPMLJABGFI_DMBAHABFDLN_OFFSET UNITYSDK_OFFSET(0x14EB3740)
#define NGPMLJABGFI_EMNIPFJLOHJ_OFFSET UNITYSDK_OFFSET(0x14EB3560)
#define NGPMLJABGFI_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14EB2FC0)
#define NGPMLJABGFI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14EB30A0)
#define NGPMLJABGFI_HJPENOJHAFH_OFFSET UNITYSDK_OFFSET(0x14EB3710)
#define NGPMLJABGFI_IHAPLENGAPN_OFFSET UNITYSDK_OFFSET(0x14EB3300)
#define NGPMLJABGFI_IJCPJFONBMH_OFFSET UNITYSDK_OFFSET(0x14EB3370)
#define NGPMLJABGFI_KBKLOPKNLHF_OFFSET UNITYSDK_OFFSET(0x14EB4100)
#define NGPMLJABGFI_LHIBEHDDBFO_OFFSET UNITYSDK_OFFSET(0x14EB31B0)
#define NGPMLJABGFI_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14EB2ED0)
#define NGPMLJABGFI_ONEJIEJNJLH_OFFSET UNITYSDK_OFFSET(0x14EB3950)
#define NGPMLJABGFI_PODPPCMLHAJ_OFFSET UNITYSDK_OFFSET(0x14EB4080)
#define NGPMLJABGFI__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EB3010)
#define NGPMLJABGFI__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB3090)

inline static constexpr unsigned int NGPMLJABGFI_TypeDefinitionIndex = 81995;

class NGPMLJABGFI : public ::ABOAIIFNBEF
{
public:
	// static const ::System::String* EFAKJNOIONJ; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0xA6; // 0x0
	::FGMEMAHOLPB* PLBOIPOOMDC; // 0x48
	::System::Collections::Generic::List_1<::PLJFDPOBEDO>* DMCOHLMEJAA; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* KFBNJKDPDKA; // 0x58
	::System::Collections::Generic::List_1<::AOBJNDDPNHD>* OFHBDNNBBOO; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* OAOIGLCCMJJ; // 0x68
	::ICGAFFHBGDB AJHBDGOGCHG; // 0x70
	::System::Boolean IKEOFLNGGBJ; // 0x7C
	::System::Byte _padding0[0x3];
	::EJDMABABGCD NONMDPFEIFA; // 0x80

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGPMLJABGFI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPMLJABGFI__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPMLJABGFI_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPMLJABGFI_GETCLASSID_OFFSET))(this);
	}

	static ::NGPMLJABGFI* GNKOMIEMKDG()
	{
		return ((::NGPMLJABGFI*(*)())((::PBYTE)hIl2Cpp + NGPMLJABGFI_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPMLJABGFI_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void LHIBEHDDBFO(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NGPMLJABGFI_LHIBEHDDBFO_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void EMNIPFJLOHJ(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NGPMLJABGFI_EMNIPFJLOHJ_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Boolean HJPENOJHAFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPMLJABGFI_HJPENOJHAFH_OFFSET))(this);
	}

	::System::Void DMBAHABFDLN(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NGPMLJABGFI_DMBAHABFDLN_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void AJJCCMLEMCE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPMLJABGFI_AJJCCMLEMCE_OFFSET))(this);
	}

	::System::Void ONEJIEJNJLH(::System::Int32 IBCFHHIGMCB, ::ENIFEJBJBMO EDLHIBBHHIK, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::ENIFEJBJBMO, ::System::String*))((::PBYTE)hIl2Cpp + NGPMLJABGFI_ONEJIEJNJLH_OFFSET))(this, IBCFHHIGMCB, EDLHIBBHHIK, GDNBCIDDGGF);
	}

	::System::Void CBKLEJCBEGL(::System::UInt32 CKHNDEMFBII)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NGPMLJABGFI_CBKLEJCBEGL_OFFSET))(this, CKHNDEMFBII);
	}

	::System::Void IJCPJFONBMH(::ENIFEJBJBMO JFAIHMOFIDD)
	{
		return ((::System::Void(*)(::PVOID, ::ENIFEJBJBMO))((::PBYTE)hIl2Cpp + NGPMLJABGFI_IJCPJFONBMH_OFFSET))(this, JFAIHMOFIDD);
	}

	::System::Void PODPPCMLHAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPMLJABGFI_PODPPCMLHAJ_OFFSET))(this);
	}

	::ENIFEJBJBMO IHAPLENGAPN()
	{
		return ((::ENIFEJBJBMO(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPMLJABGFI_IHAPLENGAPN_OFFSET))(this);
	}

	::System::Void KBKLOPKNLHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPMLJABGFI_KBKLOPKNLHF_OFFSET))(this);
	}
};
