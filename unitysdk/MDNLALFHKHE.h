#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OJAFAGAJNED.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MDNLALFHKHE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17465260)
#define MDNLALFHKHE_FDJOFPBLKOK_OFFSET UNITYSDK_OFFSET(0x174654A0)
#define MDNLALFHKHE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174655E0)
#define MDNLALFHKHE_JJMDAFCJIAK_OFFSET UNITYSDK_OFFSET(0x17465350)
#define MDNLALFHKHE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17465490)
#define MDNLALFHKHE__CTOR_OFFSET UNITYSDK_OFFSET(0x17465250)

inline static constexpr unsigned int MDNLALFHKHE_TypeDefinitionIndex = 14648;

class MDNLALFHKHE : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::OJAFAGAJNED PCKGGOHFLAO; // 0x18
	::System::Int32 FIDJAFPMGJA; // 0x28
	::System::Int32 LMKMJBAGCCH; // 0x2C
	::System::Int32 HDMCCAPBHCP; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36

	::System::Void _ctor(::OJAFAGAJNED PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OJAFAGAJNED, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MDNLALFHKHE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDNLALFHKHE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 JJMDAFCJIAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDNLALFHKHE_JJMDAFCJIAK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDNLALFHKHE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 FDJOFPBLKOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDNLALFHKHE_FDJOFPBLKOK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDNLALFHKHE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
