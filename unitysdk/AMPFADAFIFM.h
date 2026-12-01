#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJJKIAKMCNB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define AMPFADAFIFM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B10070)
#define AMPFADAFIFM_DPGPCPNKPDJ_OFFSET UNITYSDK_OFFSET(0x16B0FE40)
#define AMPFADAFIFM_GCPDMLEPHBD_OFFSET UNITYSDK_OFFSET(0x16B0FCF0)
#define AMPFADAFIFM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B10060)
#define AMPFADAFIFM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B0FE30)
#define AMPFADAFIFM_NHJEIKAFMKN_OFFSET UNITYSDK_OFFSET(0x16B0FF50)
#define AMPFADAFIFM__CTOR_OFFSET UNITYSDK_OFFSET(0x16B0FCE0)

inline static constexpr unsigned int AMPFADAFIFM_TypeDefinitionIndex = 11377;

class AMPFADAFIFM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* EBIAADANONM; // 0x18
	::System::String* BKNECOMEJIM; // 0x20
	::System::String* KAFAHOCMOMA; // 0x28
	::HJJKIAKMCNB PCKGGOHFLAO; // 0x30
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 CGFJELHANOE; // 0x44
	::System::Int32 LDEGJNLOMHE; // 0x48

	::System::Void _ctor(::HJJKIAKMCNB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HJJKIAKMCNB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AMPFADAFIFM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCPDMLEPHBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPFADAFIFM_GCPDMLEPHBD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPFADAFIFM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* DPGPCPNKPDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPFADAFIFM_DPGPCPNKPDJ_OFFSET))(this);
	}

	::System::String* NHJEIKAFMKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPFADAFIFM_NHJEIKAFMKN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMPFADAFIFM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPFADAFIFM_DJOBENINBLG_OFFSET))(this);
	}
};
