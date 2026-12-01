#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IFBCGDANEBJ.h"

#define AMKLAPFJGCI_BLOPPHINBCE_OFFSET UNITYSDK_OFFSET(0x15B093F0)
#define AMKLAPFJGCI_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x15B09440)
#define AMKLAPFJGCI_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x15B096D0)
#define AMKLAPFJGCI_GOLDEDCMIEF_OFFSET UNITYSDK_OFFSET(0x15B09920)
#define AMKLAPFJGCI_OHFKNAEDKHG_OFFSET UNITYSDK_OFFSET(0x15B09800)
#define AMKLAPFJGCI__CTOR_OFFSET UNITYSDK_OFFSET(0x15B093E0)

inline static constexpr unsigned int AMKLAPFJGCI_TypeDefinitionIndex = 88882;

class AMKLAPFJGCI : public ::System::Object
{
public:
	::System::Int32 GMJKBHOMCEP; // 0x10
	::System::Boolean LIOJCOLMFNC; // 0x14
	::System::Boolean INFIMJOBNLI; // 0x15
	::System::Boolean LCDNLAAHMBE; // 0x16
	::System::Boolean MLMGOEOOFHA; // 0x17
	::System::Int32 GLBMBAEKAHN; // 0x18

	::System::Void _ctor(::System::Int32 PLFHJGJKELH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMKLAPFJGCI__CTOR_OFFSET))(this, PLFHJGJKELH);
	}

	::System::Void BLOPPHINBCE(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMKLAPFJGCI_BLOPPHINBCE_OFFSET))(this, AJFEGCIIIFK);
	}

	::IFBCGDANEBJ CHJNLPFIIMA()
	{
		return ((::IFBCGDANEBJ(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKLAPFJGCI_CHJNLPFIIMA_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKLAPFJGCI_CIMGJNBCKKP_OFFSET))(this);
	}

	static ::System::Boolean OHFKNAEDKHG(::System::Int32 PLFHJGJKELH, ::AMKLAPFJGCI*& LOMJPPDODCO)
	{
		return ((::System::Boolean(*)(::System::Int32, ::AMKLAPFJGCI*&))((::PBYTE)hIl2Cpp + AMKLAPFJGCI_OHFKNAEDKHG_OFFSET))(PLFHJGJKELH, LOMJPPDODCO);
	}

	::System::Void GOLDEDCMIEF(::System::Int32 PLFHJGJKELH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMKLAPFJGCI_GOLDEDCMIEF_OFFSET))(this, PLFHJGJKELH);
	}
};
