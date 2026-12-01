#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPDKHHHEPLB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JCCCIOAIADC_AFJMPLKNMHK_OFFSET UNITYSDK_OFFSET(0x1637CD40)
#define JCCCIOAIADC_CJBECBPPPNG_OFFSET UNITYSDK_OFFSET(0x1637CC30)
#define JCCCIOAIADC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1637CB40)
#define JCCCIOAIADC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1637CB20)
#define JCCCIOAIADC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1637CB30)
#define JCCCIOAIADC__CTOR_OFFSET UNITYSDK_OFFSET(0x1637CB10)

inline static constexpr unsigned int JCCCIOAIADC_TypeDefinitionIndex = 12124;

class JCCCIOAIADC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* NFMOEHPAGJG; // 0x18
	::System::String* JHNIBCCGKBP; // 0x20
	::DPDKHHHEPLB PCKGGOHFLAO; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 PNNMGNJHAAI; // 0x3C

	::System::Void _ctor(::DPDKHHHEPLB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DPDKHHHEPLB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JCCCIOAIADC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCCCIOAIADC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCCCIOAIADC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCCCIOAIADC_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* CJBECBPPPNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCCCIOAIADC_CJBECBPPPNG_OFFSET))(this);
	}

	::System::String* AFJMPLKNMHK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCCCIOAIADC_AFJMPLKNMHK_OFFSET))(this);
	}
};
