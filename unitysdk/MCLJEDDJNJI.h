#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class Track; }

#define MCLJEDDJNJI_LEBGCHDCIFG_OFFSET UNITYSDK_OFFSET(0x15DC09F0)
#define MCLJEDDJNJI_LNFCBOPIFJF_OFFSET UNITYSDK_OFFSET(0x15DC0990)
#define MCLJEDDJNJI_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x15DC0980)
#define MCLJEDDJNJI__CTOR_OFFSET UNITYSDK_OFFSET(0x15DC0970)

inline static constexpr unsigned int MCLJEDDJNJI_TypeDefinitionIndex = 92164;

class MCLJEDDJNJI : public ::System::Object
{
public:
	::MoleMole::Track* ALNKGLHNLCF; // 0x10
	::System::Int32 _EHGEJLLEMHO_k__BackingField; // 0x18

	::System::Void _ctor(::MoleMole::Track* OLHCNJGEOGP, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Track*, ::System::Int32))((::PBYTE)hIl2Cpp + MCLJEDDJNJI__CTOR_OFFSET))(this, OLHCNJGEOGP, BIOCAHKFBAA);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCLJEDDJNJI_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::Int32 LNFCBOPIFJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCLJEDDJNJI_LNFCBOPIFJF_OFFSET))(this);
	}

	::System::Void LEBGCHDCIFG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MCLJEDDJNJI_LEBGCHDCIFG_OFFSET))(this, HNKPIJBBEMN);
	}
};
