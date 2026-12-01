#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIFNPPIMBFF.h"

class AGLAPKDIHHE;
class EGNDIFKPMLO;
class FJDHFOKIAAH;
class HPEFCNLMPAN;
namespace System { template <typename T> class Action_1; }

#define NMPCMFJLBBB_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1F8DEAF0)
#define NMPCMFJLBBB_DBKMGAKBAEH_OFFSET UNITYSDK_OFFSET(0x1F8DECF0)
#define NMPCMFJLBBB_HLCDBPCBDCD_OFFSET UNITYSDK_OFFSET(0x1F8DE8E0)
#define NMPCMFJLBBB_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1F8DEDC0)
#define NMPCMFJLBBB_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1F8DEC50)
#define NMPCMFJLBBB__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DEBD0)

inline static constexpr unsigned int NMPCMFJLBBB_TypeDefinitionIndex = 97309;

class NMPCMFJLBBB : public ::PIFNPPIMBFF
{
public:
	::FJDHFOKIAAH* BPCOEFHKJDL; // 0x28
	::EGNDIFKPMLO* JFOCNGJBBPF; // 0x30
	::System::Action_1<::HPEFCNLMPAN*>* CBMFFHDMNEK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMPCMFJLBBB__CTOR_OFFSET))(this);
	}

	::System::Void HLCDBPCBDCD(::AGLAPKDIHHE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + NMPCMFJLBBB_HLCDBPCBDCD_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NMPCMFJLBBB_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NMPCMFJLBBB_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DBKMGAKBAEH(::HPEFCNLMPAN* HGJHLBJGAML)
	{
		return ((::System::Void(*)(::PVOID, ::HPEFCNLMPAN*))((::PBYTE)hIl2Cpp + NMPCMFJLBBB_DBKMGAKBAEH_OFFSET))(this, HGJHLBJGAML);
	}

	::System::Void IECJJMBMDDA(::AGLAPKDIHHE* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + NMPCMFJLBBB_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
