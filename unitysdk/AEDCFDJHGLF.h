#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/GPPFIDGEEIJ.h"

class FEFNEDMDEKD;
namespace System { class EventArgs; }

#define AEDCFDJHGLF_FAHPOPGEIJF_OFFSET UNITYSDK_OFFSET(0x14C327D0)
#define AEDCFDJHGLF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C328F0)
#define AEDCFDJHGLF_LBBIIDAFMLM_OFFSET UNITYSDK_OFFSET(0x14C32440)
#define AEDCFDJHGLF_LCKFLJGLONF_OFFSET UNITYSDK_OFFSET(0x14C32980)
#define AEDCFDJHGLF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C32190)
#define AEDCFDJHGLF_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x14C32860)
#define AEDCFDJHGLF_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x14C325C0)
#define AEDCFDJHGLF__CTOR_OFFSET UNITYSDK_OFFSET(0x14C327C0)

inline static constexpr unsigned int AEDCFDJHGLF_TypeDefinitionIndex = 97152;

class AEDCFDJHGLF : public ::GPPFIDGEEIJ
{
public:
	::Foundation::Unreal::FGameplayTag LINNMENKEGB; // 0x60
	::System::Int32 MEHFICGMFDN; // 0x68
	::System::Int32 PNJIGCJGKIB; // 0x6C
	::System::Boolean ACPDANMFKNC; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDCFDJHGLF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDCFDJHGLF_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LBBIIDAFMLM(::FEFNEDMDEKD* LBAFKCEPDEL)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + AEDCFDJHGLF_LBBIIDAFMLM_OFFSET))(this, LBAFKCEPDEL);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDCFDJHGLF_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void FAHPOPGEIJF(::FEFNEDMDEKD* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + AEDCFDJHGLF_FAHPOPGEIJF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDCFDJHGLF_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDCFDJHGLF_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void LCKFLJGLONF(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AEDCFDJHGLF_LCKFLJGLONF_OFFSET))(this, JKPKOLGAMFD);
	}
};
