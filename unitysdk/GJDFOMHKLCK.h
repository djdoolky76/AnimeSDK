#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COCAPPNEKCN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GJDFOMHKLCK_AANIFDLBLCH_OFFSET UNITYSDK_OFFSET(0x18D327C0)
#define GJDFOMHKLCK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D32350)
#define GJDFOMHKLCK_FCLMGNNAFMJ_OFFSET UNITYSDK_OFFSET(0x18D32900)
#define GJDFOMHKLCK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D327B0)
#define GJDFOMHKLCK_IBPMOIMLLBD_OFFSET UNITYSDK_OFFSET(0x18D32560)
#define GJDFOMHKLCK_ICEABOBDOHD_OFFSET UNITYSDK_OFFSET(0x18D32210)
#define GJDFOMHKLCK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D32440)
#define GJDFOMHKLCK_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x18D32670)
#define GJDFOMHKLCK_LMNLLCDEFGJ_OFFSET UNITYSDK_OFFSET(0x18D32450)
#define GJDFOMHKLCK_NDKIHHOCDOC_OFFSET UNITYSDK_OFFSET(0x18D32100)
#define GJDFOMHKLCK__CTOR_OFFSET UNITYSDK_OFFSET(0x18D320F0)

inline static constexpr unsigned int GJDFOMHKLCK_TypeDefinitionIndex = 15522;

class GJDFOMHKLCK : public ::System::Object
{
public:
	::System::String* HMIGFAADAAM; // 0x10
	::COCAPPNEKCN PCKGGOHFLAO; // 0x18
	::System::String* HBDFDJHOJBA; // 0x28
	::System::String* ICBMNDHJMAE; // 0x30
	::System::String* MKGKNGOOHDA; // 0x38
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x40
	::System::Int32 PBKOLLIKKGG; // 0x48
	::System::Int32 PALBHNMGNPN; // 0x4C
	::System::Byte FAENICJPIJI; // 0x50
	::System::Byte IBBLKMJBGBE; // 0x51
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x52
	::System::Byte _padding0[0x1];
	::System::Int32 MKIKDEGAMAM; // 0x54

	::System::Void _ctor(::COCAPPNEKCN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::COCAPPNEKCN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GJDFOMHKLCK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* NDKIHHOCDOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJDFOMHKLCK_NDKIHHOCDOC_OFFSET))(this);
	}

	::System::Int32 ICEABOBDOHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJDFOMHKLCK_ICEABOBDOHD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJDFOMHKLCK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJDFOMHKLCK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* LMNLLCDEFGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJDFOMHKLCK_LMNLLCDEFGJ_OFFSET))(this);
	}

	::System::String* IBPMOIMLLBD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJDFOMHKLCK_IBPMOIMLLBD_OFFSET))(this);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJDFOMHKLCK_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GJDFOMHKLCK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 AANIFDLBLCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJDFOMHKLCK_AANIFDLBLCH_OFFSET))(this);
	}

	::System::String* FCLMGNNAFMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJDFOMHKLCK_FCLMGNNAFMJ_OFFSET))(this);
	}
};
