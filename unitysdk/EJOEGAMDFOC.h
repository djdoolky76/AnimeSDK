#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPMIMLBDKAI.h"

namespace System { class EventArgs; }

#define EJOEGAMDFOC_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x156B3CF0)
#define EJOEGAMDFOC_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x156B4160)
#define EJOEGAMDFOC_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x156B3F00)
#define EJOEGAMDFOC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x156B40D0)
#define EJOEGAMDFOC_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x156B4030)
#define EJOEGAMDFOC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x156B3C50)
#define EJOEGAMDFOC_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x156B3FA0)
#define EJOEGAMDFOC_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x156B3E40)
#define EJOEGAMDFOC__CTOR_OFFSET UNITYSDK_OFFSET(0x156B3F90)

inline static constexpr unsigned int EJOEGAMDFOC_TypeDefinitionIndex = 83912;

class EJOEGAMDFOC : public ::DPMIMLBDKAI
{
public:
	::System::Int32 GICOKHMNOAM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOEGAMDFOC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOEGAMDFOC_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + EJOEGAMDFOC_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOEGAMDFOC_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EJOEGAMDFOC_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOEGAMDFOC_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void INACFCFOCIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EJOEGAMDFOC_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOEGAMDFOC_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + EJOEGAMDFOC_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}
};
