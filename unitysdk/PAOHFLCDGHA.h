#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PAOHFLCDGHA_CFIFPPNEFCD_OFFSET UNITYSDK_OFFSET(0x15E35F00)
#define PAOHFLCDGHA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15E356D0)
#define PAOHFLCDGHA_EJALBJBNGAA_OFFSET UNITYSDK_OFFSET(0x15E35A80)
#define PAOHFLCDGHA_FJPMHPAJKCM_OFFSET UNITYSDK_OFFSET(0x15E35EF0)
#define PAOHFLCDGHA_FLOBBCLDOCH_OFFSET UNITYSDK_OFFSET(0x15E35FA0)
#define PAOHFLCDGHA_ILCCMGGKEFE_OFFSET UNITYSDK_OFFSET(0x15E35A70)
#define PAOHFLCDGHA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15E35F10)
#define PAOHFLCDGHA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15E35760)
#define PAOHFLCDGHA__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E35650)
#define PAOHFLCDGHA__CTOR_OFFSET UNITYSDK_OFFSET(0x15E356C0)

inline static constexpr unsigned int PAOHFLCDGHA_TypeDefinitionIndex = 65892;

class PAOHFLCDGHA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x150; // 0x0
	::System::Int32 _JBCCPIOIGLE_k__BackingField; // 0x20
	::System::Int32 _GONMOIHKCJC_k__BackingField; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAOHFLCDGHA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAOHFLCDGHA__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAOHFLCDGHA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* IDJGAILNEKJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PAOHFLCDGHA_PJPMNEMEHCJ_OFFSET))(this, IDJGAILNEKJ);
	}

	::System::Int32 ILCCMGGKEFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAOHFLCDGHA_ILCCMGGKEFE_OFFSET))(this);
	}

	::System::Void EJALBJBNGAA(::System::Int32 GDBFBIIFCPC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAOHFLCDGHA_EJALBJBNGAA_OFFSET))(this, GDBFBIIFCPC);
	}

	::System::Void FJPMHPAJKCM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAOHFLCDGHA_FJPMHPAJKCM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CFIFPPNEFCD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAOHFLCDGHA_CFIFPPNEFCD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAOHFLCDGHA_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Int32 FLOBBCLDOCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAOHFLCDGHA_FLOBBCLDOCH_OFFSET))(this);
	}
};
