#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEKEDKHMAJI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NLPHEAAFCIK_BJGNMDJJOFK_OFFSET UNITYSDK_OFFSET(0x1AB7E560)
#define NLPHEAAFCIK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB7E460)
#define NLPHEAAFCIK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB7E550)
#define NLPHEAAFCIK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB7E670)
#define NLPHEAAFCIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB7E450)

inline static constexpr unsigned int NLPHEAAFCIK_TypeDefinitionIndex = 13906;

class NLPHEAAFCIK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::JEKEDKHMAJI PCKGGOHFLAO; // 0x18
	::System::String* ACBKDOCJCMB; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::JEKEDKHMAJI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JEKEDKHMAJI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NLPHEAAFCIK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPHEAAFCIK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NLPHEAAFCIK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BJGNMDJJOFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPHEAAFCIK_BJGNMDJJOFK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPHEAAFCIK_LHFANFEPJHL_OFFSET))(this);
	}
};
