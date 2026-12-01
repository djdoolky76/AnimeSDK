#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class JPGDFNNLEFK;
class MCMNJNBBGFK;
class MPBMHFHPNGP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LLKENFHCFOL_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x15D9A220)
#define LLKENFHCFOL_FEEKAKMNEAH_OFFSET UNITYSDK_OFFSET(0x15D9AEF0)
#define LLKENFHCFOL_FJJOPKPBIDK_OFFSET UNITYSDK_OFFSET(0x15D9A750)
#define LLKENFHCFOL_FPMMADAMGIP_OFFSET UNITYSDK_OFFSET(0x15D9AB50)
#define LLKENFHCFOL_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x15D9AA20)
#define LLKENFHCFOL_JBLBJBHKCGI_OFFSET UNITYSDK_OFFSET(0x15D9A060)
#define LLKENFHCFOL_MOPJMCIECMF_1_OFFSET UNITYSDK_OFFSET(0x15D9AF30)
#define LLKENFHCFOL_MOPJMCIECMF_OFFSET UNITYSDK_OFFSET(0x15D9A3E0)
#define LLKENFHCFOL_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x15D9ABA0)
#define LLKENFHCFOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x15D99F00)
#define LLKENFHCFOL__CTOR_OFFSET UNITYSDK_OFFSET(0x15D99F80)

inline static constexpr unsigned int LLKENFHCFOL_TypeDefinitionIndex = 96240;

class LLKENFHCFOL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MPBMHFHPNGP*>* OLCEEOBEJGG; // 0x10
	::System::Collections::Generic::List_1<::JPGDFNNLEFK*>* OGLGEHEIKPO; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLKENFHCFOL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLKENFHCFOL__CTOR_OFFSET))(this);
	}

	::MPBMHFHPNGP* JBLBJBHKCGI(::System::String* EFHKFMPPAIG)
	{
		return ((::MPBMHFHPNGP*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LLKENFHCFOL_JBLBJBHKCGI_OFFSET))(this, EFHKFMPPAIG);
	}

	::System::Void EDBCNNNPDBA(::MoleMole::EntityHandle ALKOINMBPKA, ::System::String* EFHKFMPPAIG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::String*))((::PBYTE)hIl2Cpp + LLKENFHCFOL_EDBCNNNPDBA_OFFSET))(this, ALKOINMBPKA, EFHKFMPPAIG);
	}

	::System::Void MOPJMCIECMF(::MCMNJNBBGFK* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::MCMNJNBBGFK*))((::PBYTE)hIl2Cpp + LLKENFHCFOL_MOPJMCIECMF_OFFSET))(this, FDFGJKEHCEN);
	}

	::System::Void FJJOPKPBIDK(::MoleMole::EntityHandle ALKOINMBPKA, ::System::String* EFHKFMPPAIG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::String*))((::PBYTE)hIl2Cpp + LLKENFHCFOL_FJJOPKPBIDK_OFFSET))(this, ALKOINMBPKA, EFHKFMPPAIG);
	}

	::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLKENFHCFOL_IAMCNAPKOPA_OFFSET))(this);
	}

	::System::Void FPMMADAMGIP(::System::String* EFHKFMPPAIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LLKENFHCFOL_FPMMADAMGIP_OFFSET))(this, EFHKFMPPAIG);
	}

	::JPGDFNNLEFK* PCNFEKCBABM(::MoleMole::EntityHandle ALKOINMBPKA, ::System::String* EFHKFMPPAIG)
	{
		return ((::JPGDFNNLEFK*(*)(::PVOID, ::MoleMole::EntityHandle, ::System::String*))((::PBYTE)hIl2Cpp + LLKENFHCFOL_PCNFEKCBABM_OFFSET))(this, ALKOINMBPKA, EFHKFMPPAIG);
	}

	::System::Void MOPJMCIECMF_1(::MoleMole::EntityHandle ALKOINMBPKA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + LLKENFHCFOL_MOPJMCIECMF_1_OFFSET))(this, ALKOINMBPKA);
	}

	static ::System::Void FEEKAKMNEAH(::System::String* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + LLKENFHCFOL_FEEKAKMNEAH_OFFSET))(BCEPDKEODDN);
	}
};
