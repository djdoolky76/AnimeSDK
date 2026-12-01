#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJNLJBNLKEG.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBabeltowerContext; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MFJCHLBGNOD_EEHGFBDDAEN_OFFSET UNITYSDK_OFFSET(0x15DCCBB0)
#define MFJCHLBGNOD_EKIOGDIJKAC_OFFSET UNITYSDK_OFFSET(0x15DCC860)
#define MFJCHLBGNOD_GGDFKELGPMG_OFFSET UNITYSDK_OFFSET(0x15DCC8A0)
#define MFJCHLBGNOD_LGJFKOJEBPM_OFFSET UNITYSDK_OFFSET(0x15DCCAC0)
#define MFJCHLBGNOD__CTOR_OFFSET UNITYSDK_OFFSET(0x15DCCA30)

inline static constexpr unsigned int MFJCHLBGNOD_TypeDefinitionIndex = 52955;

class MFJCHLBGNOD : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* MKBJIJJPFCG; // 0x10
	::System::Int32 ILBFHGLNFFO; // 0x18
	::System::Int32 FGJINHGOEJI; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFJCHLBGNOD__CTOR_OFFSET))(this);
	}

	::HJNLJBNLKEG EKIOGDIJKAC()
	{
		return ((::HJNLJBNLKEG(*)(::PVOID))((::PBYTE)hIl2Cpp + MFJCHLBGNOD_EKIOGDIJKAC_OFFSET))(this);
	}

	::System::Void GGDFKELGPMG(::MoleMole::UIBabeltowerContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerContext*))((::PBYTE)hIl2Cpp + MFJCHLBGNOD_GGDFKELGPMG_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::UInt32 LGJFKOJEBPM(::System::String* NEMKIJAJPDC)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MFJCHLBGNOD_LGJFKOJEBPM_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Void EEHGFBDDAEN(::MoleMole::UIBabeltowerContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerContext*))((::PBYTE)hIl2Cpp + MFJCHLBGNOD_EEHGFBDDAEN_OFFSET))(this, JFOCNGJBBPF);
	}
};
