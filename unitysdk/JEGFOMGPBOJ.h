#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFGGOLECLOO.h"

namespace System { class EventArgs; }

#define JEGFOMGPBOJ_DFNOCJBHLME_OFFSET UNITYSDK_OFFSET(0x1790C3F0)
#define JEGFOMGPBOJ_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1790C310)
#define JEGFOMGPBOJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1790C550)
#define JEGFOMGPBOJ_LNGOECJMBBL_OFFSET UNITYSDK_OFFSET(0x1790C4A0)
#define JEGFOMGPBOJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1790C0A0)
#define JEGFOMGPBOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1790C3B0)

inline static constexpr unsigned int JEGFOMGPBOJ_TypeDefinitionIndex = 88422;

class JEGFOMGPBOJ : public ::OFGGOLECLOO
{
public:
	::System::Boolean JNMJADBOBOM; // 0x38
	::System::Byte _padding0[0x3];
	::System::Single LJONIKMICEK; // 0x3C
	::System::Single CMDIDNBGLPF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGFOMGPBOJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGFOMGPBOJ_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGFOMGPBOJ_HGIHKAMDCAO_OFFSET))(this);
	}

	::System::Void DFNOCJBHLME(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JEGFOMGPBOJ_DFNOCJBHLME_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void LNGOECJMBBL(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JEGFOMGPBOJ_LNGOECJMBBL_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGFOMGPBOJ_HLFIANNEPJE_OFFSET))(this);
	}
};
