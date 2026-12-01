#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEGPHMFPJHN.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }

#define DJADOINFLDM_BKKACJGJAMH_OFFSET UNITYSDK_OFFSET(0x19310E00)
#define DJADOINFLDM_EQUALS_OFFSET UNITYSDK_OFFSET(0x19310DA0)
#define DJADOINFLDM_LIECACOIBMD_OFFSET UNITYSDK_OFFSET(0x19311AA0)
#define DJADOINFLDM_NHLMGMJGKCG_OFFSET UNITYSDK_OFFSET(0x19311340)
#define DJADOINFLDM_OGBDCJKJCBJ_OFFSET UNITYSDK_OFFSET(0x193111F0)
#define DJADOINFLDM_PECMEGLGFKL_OFFSET UNITYSDK_OFFSET(0x19311AB0)
#define DJADOINFLDM_PIDOAJPACPL_OFFSET UNITYSDK_OFFSET(0x19311840)
#define DJADOINFLDM__CTOR_OFFSET UNITYSDK_OFFSET(0x19310DF0)

inline static constexpr unsigned int DJADOINFLDM_TypeDefinitionIndex = 57017;

class DJADOINFLDM : public ::System::Object
{
public:
	::DEGPHMFPJHN PGJJOKNALHG; // 0x10
	::System::Int32 DEHIDHFOLJK; // 0x30
	::System::Boolean FLMLDPDJGOJ; // 0x34
	::System::Boolean NACOJEDEOBL; // 0x35
	::System::Byte _padding0[0x2];
	::System::Int32 ICBDHBKNOAO; // 0x38
	::System::Int32 JOCEBJFKJFO; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJADOINFLDM__CTOR_OFFSET))(this);
	}

	::System::Boolean Equals(::DJADOINFLDM* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::DJADOINFLDM*))((::PBYTE)hIl2Cpp + DJADOINFLDM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Void BKKACJGJAMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJADOINFLDM_BKKACJGJAMH_OFFSET))(this);
	}

	::System::Void OGBDCJKJCBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJADOINFLDM_OGBDCJKJCBJ_OFFSET))(this);
	}

	::System::Void NHLMGMJGKCG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DJADOINFLDM_NHLMGMJGKCG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void PIDOAJPACPL(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DJADOINFLDM_PIDOAJPACPL_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void LIECACOIBMD(::KFPLIBLCPLG_BILLFDAJGAF OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + DJADOINFLDM_LIECACOIBMD_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void PECMEGLGFKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJADOINFLDM_PECMEGLGFKL_OFFSET))(this);
	}
};
