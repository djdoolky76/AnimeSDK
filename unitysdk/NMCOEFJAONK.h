#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UISocialCircleNewsRowContext; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
template <typename T> class PGMHFOFPNIN_1;

#define NMCOEFJAONK_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x120202C0)
#define NMCOEFJAONK_NOPAKDGHBAN_OFFSET UNITYSDK_OFFSET(0x120201E0)
#define NMCOEFJAONK_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1201FD90)
#define NMCOEFJAONK__CTOR_OFFSET UNITYSDK_OFFSET(0x1201FEE0)

inline static constexpr unsigned int NMCOEFJAONK_TypeDefinitionIndex = 58177;

class NMCOEFJAONK : public ::DPIOKDHLOJJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* PCJJOBPLJJE; // 0x50
	::PGMHFOFPNIN_1<::MoleMole::UISocialCircleNewsRowContext*>* CKBOMHMGDEE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMCOEFJAONK__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + NMCOEFJAONK_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* NOPAKDGHBAN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMCOEFJAONK_NOPAKDGHBAN_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UISocialCircleNewsRowContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UISocialCircleNewsRowContext*))((::PBYTE)hIl2Cpp + NMCOEFJAONK_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}
};
