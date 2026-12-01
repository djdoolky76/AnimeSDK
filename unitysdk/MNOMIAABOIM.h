#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

namespace System { class EventArgs; }

#define MNOMIAABOIM_FGPAEGBEIHP_OFFSET UNITYSDK_OFFSET(0x1568E2F0)
#define MNOMIAABOIM_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x1568DE50)
#define MNOMIAABOIM_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x1568E370)
#define MNOMIAABOIM_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x1568E400)
#define MNOMIAABOIM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1568DC00)
#define MNOMIAABOIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1568E2B0)

inline static constexpr unsigned int MNOMIAABOIM_TypeDefinitionIndex = 73055;

class MNOMIAABOIM : public ::PPIELFNCOMP
{
public:
	::System::Int32 HKJPLJMJLPA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNOMIAABOIM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNOMIAABOIM_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNOMIAABOIM_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void FGPAEGBEIHP(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MNOMIAABOIM_FGPAEGBEIHP_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNOMIAABOIM_IPCIDKJCGND_OFFSET))(this);
	}

	::System::Void PHPAFEBELHA(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MNOMIAABOIM_PHPAFEBELHA_OFFSET))(this, CCPFNEJPEPE);
	}
};
