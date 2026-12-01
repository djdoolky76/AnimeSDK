#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEIGLMPGFCM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FNFDKOAFGMJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174FFBF0)
#define FNFDKOAFGMJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174FFBE0)
#define FNFDKOAFGMJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174FFDF0)
#define FNFDKOAFGMJ_NBPPJCDOHNM_OFFSET UNITYSDK_OFFSET(0x174FFE00)
#define FNFDKOAFGMJ_ONPJBGLCEOD_OFFSET UNITYSDK_OFFSET(0x174FFCE0)
#define FNFDKOAFGMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x174FFBD0)

inline static constexpr unsigned int FNFDKOAFGMJ_TypeDefinitionIndex = 14243;

class FNFDKOAFGMJ : public ::System::Object
{
public:
	::GEIGLMPGFCM PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* JOEFINFNBGI; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 JGFJDHGBIMI; // 0x34

	::System::Void _ctor(::GEIGLMPGFCM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GEIGLMPGFCM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FNFDKOAFGMJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FNFDKOAFGMJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFDKOAFGMJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* ONPJBGLCEOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFDKOAFGMJ_ONPJBGLCEOD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFDKOAFGMJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NBPPJCDOHNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFDKOAFGMJ_NBPPJCDOHNM_OFFSET))(this);
	}
};
