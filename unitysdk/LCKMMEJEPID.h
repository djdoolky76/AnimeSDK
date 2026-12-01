#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCKIBCAJKEK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LCKMMEJEPID_LNONEONEHHP_1_OFFSET UNITYSDK_OFFSET(0x13F2AA60)
#define LCKMMEJEPID_LNONEONEHHP_OFFSET UNITYSDK_OFFSET(0x13F2A560)
#define LCKMMEJEPID_MFOJIODAONJ_OFFSET UNITYSDK_OFFSET(0x13F2A550)
#define LCKMMEJEPID_MGEJJFOIMKF_OFFSET UNITYSDK_OFFSET(0x13F2A540)
#define LCKMMEJEPID__CTOR_OFFSET UNITYSDK_OFFSET(0x13F2A530)

inline static constexpr unsigned int LCKMMEJEPID_TypeDefinitionIndex = 75199;

class LCKMMEJEPID : public ::System::Object
{
public:
	::System::Int32 _GMIKGNKANEB_k__BackingField; // 0x10

	::System::Void _ctor(::System::Int32 IPBNCFENNKB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCKMMEJEPID__CTOR_OFFSET))(this, IPBNCFENNKB);
	}

	::System::Int32 MGEJJFOIMKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCKMMEJEPID_MGEJJFOIMKF_OFFSET))(this);
	}

	::System::Void MFOJIODAONJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCKMMEJEPID_MFOJIODAONJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::NCKIBCAJKEK* LNONEONEHHP(::System::Collections::Generic::List_1<::NCKIBCAJKEK*>*& EFLDMFCPIEJ)
	{
		return ((::NCKIBCAJKEK*(*)(::PVOID, ::System::Collections::Generic::List_1<::NCKIBCAJKEK*>*&))((::PBYTE)hIl2Cpp + LCKMMEJEPID_LNONEONEHHP_OFFSET))(this, EFLDMFCPIEJ);
	}

	::NCKIBCAJKEK* LNONEONEHHP_1()
	{
		return ((::NCKIBCAJKEK*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCKMMEJEPID_LNONEONEHHP_1_OFFSET))(this);
	}
};
