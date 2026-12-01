#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMBHCFNMHC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KDKKFAFHGBJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x180628A0)
#define KDKKFAFHGBJ_DNIDIEDEAPE_OFFSET UNITYSDK_OFFSET(0x18062790)
#define KDKKFAFHGBJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18062AD0)
#define KDKKFAFHGBJ_KCIKLKFFGBP_OFFSET UNITYSDK_OFFSET(0x18062990)
#define KDKKFAFHGBJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18062AE0)
#define KDKKFAFHGBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18062780)

inline static constexpr unsigned int KDKKFAFHGBJ_TypeDefinitionIndex = 10857;

class KDKKFAFHGBJ : public ::System::Object
{
public:
	::MPMBHCFNMHC PCKGGOHFLAO; // 0x10
	::System::String* GPFAIFOKJDO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 FOFGKLIDFPI; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36

	::System::Void _ctor(::MPMBHCFNMHC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MPMBHCFNMHC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KDKKFAFHGBJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* DNIDIEDEAPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDKKFAFHGBJ_DNIDIEDEAPE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDKKFAFHGBJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 KCIKLKFFGBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDKKFAFHGBJ_KCIKLKFFGBP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KDKKFAFHGBJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDKKFAFHGBJ_LHFANFEPJHL_OFFSET))(this);
	}
};
