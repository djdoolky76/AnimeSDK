#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIHFKLCLLLM.h"
#include "unitysdk/System/Object.h"

class CNLGHNLJDMN;
class FJDMMHJNDKI;
class JKKPCJJIEAM;
class MJLBMJLDPHG;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OLNGOFECBLF_AGPKLCIHIHB_OFFSET UNITYSDK_OFFSET(0x15040490)
#define OLNGOFECBLF_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x15040410)
#define OLNGOFECBLF_EOLKBFLPEOP_OFFSET UNITYSDK_OFFSET(0x1503FFF0)
#define OLNGOFECBLF_FCCPDHKGIGD_OFFSET UNITYSDK_OFFSET(0x15040470)
#define OLNGOFECBLF_FOIGOIEFMIE_OFFSET UNITYSDK_OFFSET(0x150404C0)
#define OLNGOFECBLF_IOBAMLHKMNI_OFFSET UNITYSDK_OFFSET(0x15040200)
#define OLNGOFECBLF_KGCKNEKHBBH_OFFSET UNITYSDK_OFFSET(0x15040530)
#define OLNGOFECBLF_LLHJPHEGLOL_OFFSET UNITYSDK_OFFSET(0x150404B0)
#define OLNGOFECBLF_MDGEAPIIHMM_OFFSET UNITYSDK_OFFSET(0x1503FFE0)
#define OLNGOFECBLF_MOBIMFAMIPA_OFFSET UNITYSDK_OFFSET(0x15040540)
#define OLNGOFECBLF__CTOR_OFFSET UNITYSDK_OFFSET(0x150404D0)

inline static constexpr unsigned int OLNGOFECBLF_TypeDefinitionIndex = 91388;

class OLNGOFECBLF : public ::System::Object
{
public:
	::CNLGHNLJDMN* _IGPKFKKJLIO_k__BackingField; // 0x10
	::MJLBMJLDPHG* _NLICOHLKEKA_k__BackingField; // 0x18
	::System::Boolean _LEFCHKCPBFH_k__BackingField; // 0x20

	::System::Void _ctor(::MJLBMJLDPHG* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MJLBMJLDPHG*))((::PBYTE)hIl2Cpp + OLNGOFECBLF__CTOR_OFFSET))(this, GKLLGGAELNG);
	}

	::MJLBMJLDPHG* MDGEAPIIHMM()
	{
		return ((::MJLBMJLDPHG*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNGOFECBLF_MDGEAPIIHMM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FJDMMHJNDKI*>* EOLKBFLPEOP()
	{
		return ((::System::Collections::Generic::List_1<::FJDMMHJNDKI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNGOFECBLF_EOLKBFLPEOP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JKKPCJJIEAM*>* IOBAMLHKMNI()
	{
		return ((::System::Collections::Generic::List_1<::JKKPCJJIEAM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNGOFECBLF_IOBAMLHKMNI_OFFSET))(this);
	}

	::System::UInt32 CKIBKAKPGHF()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNGOFECBLF_CKIBKAKPGHF_OFFSET))(this);
	}

	::MIHFKLCLLLM FCCPDHKGIGD()
	{
		return ((::MIHFKLCLLLM(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNGOFECBLF_FCCPDHKGIGD_OFFSET))(this);
	}

	::System::Int32 AGPKLCIHIHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNGOFECBLF_AGPKLCIHIHB_OFFSET))(this);
	}

	::System::Boolean LLHJPHEGLOL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNGOFECBLF_LLHJPHEGLOL_OFFSET))(this);
	}

	::System::Void FOIGOIEFMIE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OLNGOFECBLF_FOIGOIEFMIE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KGCKNEKHBBH(::MJLBMJLDPHG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MJLBMJLDPHG*))((::PBYTE)hIl2Cpp + OLNGOFECBLF_KGCKNEKHBBH_OFFSET))(this, HNKPIJBBEMN);
	}

	::CNLGHNLJDMN* MOBIMFAMIPA()
	{
		return ((::CNLGHNLJDMN*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNGOFECBLF_MOBIMFAMIPA_OFFSET))(this);
	}
};
