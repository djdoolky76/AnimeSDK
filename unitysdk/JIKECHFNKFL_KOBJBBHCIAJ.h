#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIKECHFNKFL_FJCCOGFNHBJ.h"
#include "unitysdk/MEOOEBHLNOL.h"
#include "unitysdk/System/Object.h"

class LJJOGGAINIE;
class MFELPLLDFJH;
class MonoUITableScrollV2;
namespace System { template <typename T> class Func_1; }
namespace System::Collections { class IEnumerable; }

#define JIKECHFNKFL_KOBJBBHCIAJ_HOPGPDKNGDK_OFFSET UNITYSDK_OFFSET(0x182846A0)
#define JIKECHFNKFL_KOBJBBHCIAJ_IKKCKKCCOCO_OFFSET UNITYSDK_OFFSET(0x182843B0)
#define JIKECHFNKFL_KOBJBBHCIAJ_LMACLBCAPHO_OFFSET UNITYSDK_OFFSET(0x18284CB0)
#define JIKECHFNKFL_KOBJBBHCIAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x182843A0)

inline static constexpr unsigned int JIKECHFNKFL_KOBJBBHCIAJ_TypeDefinitionIndex = 57451;

class JIKECHFNKFL_KOBJBBHCIAJ : public ::System::Object
{
public:
	::MEOOEBHLNOL ALHHGIGJDLG; // 0x10
	::LJJOGGAINIE* FLIMDGPIBGO; // 0x20
	::MFELPLLDFJH* PMEPLJCJCCM; // 0x28
	::MonoUITableScrollV2* AINHDJLAHIF; // 0x30
	::System::Func_1<::System::Object*>* GMJKHLFFLEE; // 0x38
	::System::Boolean MMCOHDHINAJ; // 0x40
	::System::Byte _padding0[0x3];
	::JIKECHFNKFL_FJCCOGFNHBJ NFKAGGLBGNC; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_KOBJBBHCIAJ__CTOR_OFFSET))(this);
	}

	::System::Void IKKCKKCCOCO(::System::Collections::IEnumerable* PCHAJFOIPAG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::IEnumerable*))((::PBYTE)hIl2Cpp + JIKECHFNKFL_KOBJBBHCIAJ_IKKCKKCCOCO_OFFSET))(this, PCHAJFOIPAG);
	}

	::System::Void HOPGPDKNGDK(::MonoUITableScrollV2* MDGNKOIMIDJ, ::System::Collections::IEnumerable* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*, ::System::Collections::IEnumerable*))((::PBYTE)hIl2Cpp + JIKECHFNKFL_KOBJBBHCIAJ_HOPGPDKNGDK_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void LMACLBCAPHO(::MonoUITableScrollV2* MDGNKOIMIDJ, ::System::Collections::IEnumerable* KNIJMGMHKNA, ::System::Collections::IEnumerable* GPMPDIGCOMM)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*, ::System::Collections::IEnumerable*, ::System::Collections::IEnumerable*))((::PBYTE)hIl2Cpp + JIKECHFNKFL_KOBJBBHCIAJ_LMACLBCAPHO_OFFSET))(this, MDGNKOIMIDJ, KNIJMGMHKNA, GPMPDIGCOMM);
	}
};
