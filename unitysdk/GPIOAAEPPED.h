#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPAHGMPPEGK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GPIOAAEPPED_DBGKOOFPAIM_OFFSET UNITYSDK_OFFSET(0x16DFA170)
#define GPIOAAEPPED_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16DFA2B0)
#define GPIOAAEPPED_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16DFA040)
#define GPIOAAEPPED_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16DFA050)
#define GPIOAAEPPED_PHEBNBKIPLC_OFFSET UNITYSDK_OFFSET(0x16DFA060)
#define GPIOAAEPPED__CTOR_OFFSET UNITYSDK_OFFSET(0x16DFA030)

inline static constexpr unsigned int GPIOAAEPPED_TypeDefinitionIndex = 13318;

class GPIOAAEPPED : public ::System::Object
{
public:
	::CPAHGMPPEGK PCKGGOHFLAO; // 0x10
	::System::String* IGPLJPHHLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 BPIDDHNGJNB; // 0x34

	::System::Void _ctor(::CPAHGMPPEGK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CPAHGMPPEGK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GPIOAAEPPED__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GPIOAAEPPED_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPIOAAEPPED_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* PHEBNBKIPLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPIOAAEPPED_PHEBNBKIPLC_OFFSET))(this);
	}

	::System::Int32 DBGKOOFPAIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPIOAAEPPED_DBGKOOFPAIM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPIOAAEPPED_DJOBENINBLG_OFFSET))(this);
	}
};
