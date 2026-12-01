#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Animation; }

#define BMMEGCDLLED_HPEOPDKPNNP_ADCOLOKLDJK_OFFSET UNITYSDK_OFFSET(0x16AA1CA0)
#define BMMEGCDLLED_HPEOPDKPNNP_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x16AA1D20)
#define BMMEGCDLLED_HPEOPDKPNNP_BANINNDAAHN_OFFSET UNITYSDK_OFFSET(0x16AA1720)
#define BMMEGCDLLED_HPEOPDKPNNP_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x16AA16C0)
#define BMMEGCDLLED_HPEOPDKPNNP_HJEIODIHOFL_OFFSET UNITYSDK_OFFSET(0x16AA1E60)
#define BMMEGCDLLED_HPEOPDKPNNP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16AA2110)
#define BMMEGCDLLED_HPEOPDKPNNP_MFDOCMEFKPE_1_OFFSET UNITYSDK_OFFSET(0x16AA15F0)
#define BMMEGCDLLED_HPEOPDKPNNP_MFDOCMEFKPE_OFFSET UNITYSDK_OFFSET(0x16AA1590)
#define BMMEGCDLLED_HPEOPDKPNNP_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x16AA17B0)
#define BMMEGCDLLED_HPEOPDKPNNP_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x16AA1680)
#define BMMEGCDLLED_HPEOPDKPNNP__CTOR_OFFSET UNITYSDK_OFFSET(0x16AA1580)

inline static constexpr unsigned int BMMEGCDLLED_HPEOPDKPNNP_TypeDefinitionIndex = 41447;

class BMMEGCDLLED_HPEOPDKPNNP : public ::System::Object
{
public:
	::System::String* IEGEONCILGD; // 0x10
	::System::Action_1<::System::Object*>* PFMDDKMKGOI; // 0x18
	::UnityEngine::Animation* DJIKCNHOJJC; // 0x20
	::System::Boolean JPHOHPOBAHE; // 0x28
	::System::Boolean MGCHIPOCFEC; // 0x29
	::System::Boolean DGJNHPPBDOE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Single DLJFKDDPMEE; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMEGCDLLED_HPEOPDKPNNP__CTOR_OFFSET))(this);
	}

	::System::Boolean MFDOCMEFKPE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMEGCDLLED_HPEOPDKPNNP_MFDOCMEFKPE_OFFSET))(this);
	}

	::System::Boolean MFDOCMEFKPE_1(::System::String* OELLHCEPMDO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BMMEGCDLLED_HPEOPDKPNNP_MFDOCMEFKPE_1_OFFSET))(this, OELLHCEPMDO);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMEGCDLLED_HPEOPDKPNNP_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMEGCDLLED_HPEOPDKPNNP_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Single BANINNDAAHN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMEGCDLLED_HPEOPDKPNNP_BANINNDAAHN_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM(::System::String* OELLHCEPMDO, ::System::Single OBGNHPKGLKP, ::System::Boolean DGMGAPMIHMM, ::System::Single NBEGCDAHBFN, ::System::Boolean CLLJCHLCMOH, ::System::Action_1<::System::Object*>* HIBDKKAFCIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BMMEGCDLLED_HPEOPDKPNNP_PCNFEKCBABM_OFFSET))(this, OELLHCEPMDO, OBGNHPKGLKP, DGMGAPMIHMM, NBEGCDAHBFN, CLLJCHLCMOH, HIBDKKAFCIB);
	}

	::System::Void ADCOLOKLDJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMEGCDLLED_HPEOPDKPNNP_ADCOLOKLDJK_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BMMEGCDLLED_HPEOPDKPNNP_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean HJEIODIHOFL(::System::String* OELLHCEPMDO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BMMEGCDLLED_HPEOPDKPNNP_HJEIODIHOFL_OFFSET))(this, OELLHCEPMDO);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::Animation* ILMBBAJJKMH, ::System::Single DLJFKDDPMEE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*, ::System::Single))((::PBYTE)hIl2Cpp + BMMEGCDLLED_HPEOPDKPNNP_KBMCCJFGBFI_OFFSET))(this, ILMBBAJJKMH, DLJFKDDPMEE);
	}
};
