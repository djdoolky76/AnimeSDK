#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

namespace System { class EventArgs; }

#define FGIDJDFDILM_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x184DBB00)
#define FGIDJDFDILM_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x184DBD60)
#define FGIDJDFDILM_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x184DBD10)
#define FGIDJDFDILM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x184DB8E0)
#define FGIDJDFDILM__CTOR_OFFSET UNITYSDK_OFFSET(0x184DBCD0)

inline static constexpr unsigned int FGIDJDFDILM_TypeDefinitionIndex = 85329;

class FGIDJDFDILM : public ::PPIELFNCOMP
{
public:
	::System::Int32 IKMMDEHGBOF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIDJDFDILM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIDJDFDILM_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIDJDFDILM_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void PHPAFEBELHA(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + FGIDJDFDILM_PHPAFEBELHA_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIDJDFDILM_IPCIDKJCGND_OFFSET))(this);
	}
};
