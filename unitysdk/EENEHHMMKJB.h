#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLMGGOCIMPN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EENEHHMMKJB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1535EBD0)
#define EENEHHMMKJB_GELBKKPPBGH_OFFSET UNITYSDK_OFFSET(0x1535ECD0)
#define EENEHHMMKJB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1535EDE0)
#define EENEHHMMKJB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1535ECC0)
#define EENEHHMMKJB_ODAAIOKOACM_OFFSET UNITYSDK_OFFSET(0x1535EA90)
#define EENEHHMMKJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1535EA80)

inline static constexpr unsigned int EENEHHMMKJB_TypeDefinitionIndex = 16180;

class EENEHHMMKJB : public ::System::Object
{
public:
	::System::String* CKFIGJACLKC; // 0x10
	::NLMGGOCIMPN PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 CKLGAKLMKMH; // 0x34

	::System::Void _ctor(::NLMGGOCIMPN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NLMGGOCIMPN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EENEHHMMKJB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 ODAAIOKOACM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EENEHHMMKJB_ODAAIOKOACM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENEHHMMKJB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EENEHHMMKJB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* GELBKKPPBGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EENEHHMMKJB_GELBKKPPBGH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EENEHHMMKJB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
