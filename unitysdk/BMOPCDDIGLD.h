#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEEANGLJEAK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BMOPCDDIGLD_CIDKGKJFEOA_OFFSET UNITYSDK_OFFSET(0x1458BE20)
#define BMOPCDDIGLD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1458BAC0)
#define BMOPCDDIGLD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1458BE10)
#define BMOPCDDIGLD_JALMJCENNHJ_OFFSET UNITYSDK_OFFSET(0x1458BBB0)
#define BMOPCDDIGLD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1458BCC0)
#define BMOPCDDIGLD_PDKGBMKKJJP_OFFSET UNITYSDK_OFFSET(0x1458BCD0)
#define BMOPCDDIGLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1458BAB0)

inline static constexpr unsigned int BMOPCDDIGLD_TypeDefinitionIndex = 10284;

class BMOPCDDIGLD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::GEEANGLJEAK PCKGGOHFLAO; // 0x18
	::System::String* MIAIFMBAKJD; // 0x28
	::System::String* EIICFEPMDMH; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* ONFFNMBPHLN; // 0x38
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 LPLBLGHFADB; // 0x44
	::System::Int32 FAJPMFFKJNO; // 0x48
	::System::Int32 OCILPNBPPGP; // 0x4C

	::System::Void _ctor(::GEEANGLJEAK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GEEANGLJEAK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BMOPCDDIGLD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOPCDDIGLD_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* JALMJCENNHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOPCDDIGLD_JALMJCENNHJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOPCDDIGLD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 PDKGBMKKJJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOPCDDIGLD_PDKGBMKKJJP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BMOPCDDIGLD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CIDKGKJFEOA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOPCDDIGLD_CIDKGKJFEOA_OFFSET))(this);
	}
};
