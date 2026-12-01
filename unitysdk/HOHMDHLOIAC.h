#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJNLJBNLKEG.h"
#include "unitysdk/MFJCHLBGNOD.h"

namespace MoleMole { class UIBabeltowerContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HOHMDHLOIAC_CKJJLNDNGBB_OFFSET UNITYSDK_OFFSET(0x173F7E50)
#define HOHMDHLOIAC_EKIOGDIJKAC_OFFSET UNITYSDK_OFFSET(0x173F7D70)
#define HOHMDHLOIAC_GGDFKELGPMG_OFFSET UNITYSDK_OFFSET(0x173F7BE0)
#define HOHMDHLOIAC_NPIGIOOIGAP_OFFSET UNITYSDK_OFFSET(0x173F7DC0)
#define HOHMDHLOIAC__CTOR_OFFSET UNITYSDK_OFFSET(0x173F7700)

inline static constexpr unsigned int HOHMDHLOIAC_TypeDefinitionIndex = 96203;

class HOHMDHLOIAC : public ::MFJCHLBGNOD
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* MJHHNGPNKJI; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* ECGOOMDEGIL; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* JCOLADKBIBC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHMDHLOIAC__CTOR_OFFSET))(this);
	}

	::System::Void GGDFKELGPMG(::MoleMole::UIBabeltowerContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerContext*))((::PBYTE)hIl2Cpp + HOHMDHLOIAC_GGDFKELGPMG_OFFSET))(this, JFOCNGJBBPF);
	}

	::HJNLJBNLKEG EKIOGDIJKAC()
	{
		return ((::HJNLJBNLKEG(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHMDHLOIAC_EKIOGDIJKAC_OFFSET))(this);
	}

	::HJNLJBNLKEG NPIGIOOIGAP()
	{
		return ((::HJNLJBNLKEG(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHMDHLOIAC_NPIGIOOIGAP_OFFSET))(this);
	}

	::System::Void CKJJLNDNGBB(::MoleMole::UIBabeltowerContext* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerContext*))((::PBYTE)hIl2Cpp + HOHMDHLOIAC_CKJJLNDNGBB_OFFSET))(this, JHCNJMPAMGC);
	}
};
