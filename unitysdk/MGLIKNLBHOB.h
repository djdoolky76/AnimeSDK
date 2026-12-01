#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FMKBHKDFEKF;
class LHBJBALOCAD;

#define MGLIKNLBHOB_ALINEDBDHNG_OFFSET UNITYSDK_OFFSET(0x15E9B890)
#define MGLIKNLBHOB_BADNOPOBMBD_OFFSET UNITYSDK_OFFSET(0x15E9B090)
#define MGLIKNLBHOB_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x15E9BFD0)
#define MGLIKNLBHOB_LMGKGFGDDJJ_OFFSET UNITYSDK_OFFSET(0x15E9AFD0)
#define MGLIKNLBHOB_PLBEDILENGM_OFFSET UNITYSDK_OFFSET(0x15E9C020)
#define MGLIKNLBHOB__CTOR_OFFSET UNITYSDK_OFFSET(0x15E9AFC0)

inline static constexpr unsigned int MGLIKNLBHOB_TypeDefinitionIndex = 41611;

class MGLIKNLBHOB : public ::System::Object
{
public:
	// static const ::System::Int64 IEDPDOCOGCN = 0x1388; // 0x0
	// static const ::System::Int64 OGJGOFMHKFH = 0x190; // 0x0
	::LHBJBALOCAD* JNOHBBGCKKE; // 0x10
	::FMKBHKDFEKF* OECJHDJOBKH; // 0x18
	::System::Boolean POHKKLEJCPD; // 0x20
	::System::Byte _padding0[0x7];
	::System::Int64 DKLGGOIFBMB; // 0x28

	::System::Void _ctor(::FMKBHKDFEKF* KIHJKGJBOGD)
	{
		return ((::System::Void(*)(::PVOID, ::FMKBHKDFEKF*))((::PBYTE)hIl2Cpp + MGLIKNLBHOB__CTOR_OFFSET))(this, KIHJKGJBOGD);
	}

	::System::Void LMGKGFGDDJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLIKNLBHOB_LMGKGFGDDJJ_OFFSET))(this);
	}

	::System::Void BADNOPOBMBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLIKNLBHOB_BADNOPOBMBD_OFFSET))(this);
	}

	::System::Void ALINEDBDHNG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLIKNLBHOB_ALINEDBDHNG_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLIKNLBHOB_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void PLBEDILENGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLIKNLBHOB_PLBEDILENGM_OFFSET))(this);
	}
};
