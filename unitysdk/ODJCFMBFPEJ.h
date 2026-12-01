#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OABJPHCNBJB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ODJCFMBFPEJ_AGJDNPMNPGP_OFFSET UNITYSDK_OFFSET(0x1EB3F920)
#define ODJCFMBFPEJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EB3F820)
#define ODJCFMBFPEJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EB3F910)
#define ODJCFMBFPEJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EB3F810)
#define ODJCFMBFPEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3F800)

inline static constexpr unsigned int ODJCFMBFPEJ_TypeDefinitionIndex = 12430;

class ODJCFMBFPEJ : public ::System::Object
{
public:
	::OABJPHCNBJB PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 JJDHCFMOJBL; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E

	::System::Void _ctor(::OABJPHCNBJB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OABJPHCNBJB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ODJCFMBFPEJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJCFMBFPEJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJCFMBFPEJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ODJCFMBFPEJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 AGJDNPMNPGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJCFMBFPEJ_AGJDNPMNPGP_OFFSET))(this);
	}
};
