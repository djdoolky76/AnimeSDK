#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPMIMLBDKAI.h"

namespace System { class EventArgs; }

#define NLPFNDIMOPE_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x11EF7E40)
#define NLPFNDIMOPE_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x11EF88F0)
#define NLPFNDIMOPE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11EF87D0)
#define NLPFNDIMOPE_OBFFMECDPNN_OFFSET UNITYSDK_OFFSET(0x11EF8510)
#define NLPFNDIMOPE_OOEAECBGLHO_OFFSET UNITYSDK_OFFSET(0x11EF8250)
#define NLPFNDIMOPE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11EF7D00)
#define NLPFNDIMOPE_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x11EF8860)
#define NLPFNDIMOPE_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x11EF86F0)
#define NLPFNDIMOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF87C0)

inline static constexpr unsigned int NLPFNDIMOPE_TypeDefinitionIndex = 90022;

class NLPFNDIMOPE : public ::DPMIMLBDKAI
{
public:
	::System::Int32 LGNGCCMPEKG; // 0x38
	::System::Int32 HHGIEPHAAOP; // 0x3C
	::System::Int32 KBKLGFPMOEN; // 0x40
	::System::Boolean IIIFCOIBKMI; // 0x44
	::System::Boolean BIJFPOOILNK; // 0x45
	::System::Boolean MIEMOGDDMMB; // 0x46

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPFNDIMOPE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPFNDIMOPE_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NLPFNDIMOPE_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPFNDIMOPE_POLALEFBFPL_OFFSET))(this);
	}

	::System::Boolean OOEAECBGLHO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPFNDIMOPE_OOEAECBGLHO_OFFSET))(this);
	}

	::System::Boolean OBFFMECDPNN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPFNDIMOPE_OBFFMECDPNN_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPFNDIMOPE_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPFNDIMOPE_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NLPFNDIMOPE_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}
};
