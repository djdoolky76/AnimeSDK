#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMAGGNLHEDK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GJKJCDHNOGL_CDNIJIGIPDI_OFFSET UNITYSDK_OFFSET(0x17801B30)
#define GJKJCDHNOGL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17801930)
#define GJKJCDHNOGL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x178017E0)
#define GJKJCDHNOGL_HKGMPNJOBCH_OFFSET UNITYSDK_OFFSET(0x178017F0)
#define GJKJCDHNOGL_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17801A20)
#define GJKJCDHNOGL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x178017D0)
#define GJKJCDHNOGL__CTOR_OFFSET UNITYSDK_OFFSET(0x178017C0)

inline static constexpr unsigned int GJKJCDHNOGL_TypeDefinitionIndex = 13139;

class GJKJCDHNOGL : public ::System::Object
{
public:
	::AMAGGNLHEDK PCKGGOHFLAO; // 0x10
	::System::String* BDBBCFOELOA; // 0x20
	::System::String* KAFAHOCMOMA; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 LBEONAACFGG; // 0x3C

	::System::Void _ctor(::AMAGGNLHEDK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AMAGGNLHEDK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GJKJCDHNOGL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKJCDHNOGL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GJKJCDHNOGL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HKGMPNJOBCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKJCDHNOGL_HKGMPNJOBCH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKJCDHNOGL_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKJCDHNOGL_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* CDNIJIGIPDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKJCDHNOGL_CDNIJIGIPDI_OFFSET))(this);
	}
};
