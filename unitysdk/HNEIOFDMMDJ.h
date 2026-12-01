#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJEFKAAOHKC.h"

class ABEBHNHEJLG;
class EBCLJGKEICM;

#define HNEIOFDMMDJ_BIMFDPAFMJM_OFFSET UNITYSDK_OFFSET(0x15C0BCC0)
#define HNEIOFDMMDJ_EMGMDAKPDGJ_OFFSET UNITYSDK_OFFSET(0x15C0BCB0)
#define HNEIOFDMMDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15C0BC20)

inline static constexpr unsigned int HNEIOFDMMDJ_TypeDefinitionIndex = 56346;

class HNEIOFDMMDJ : public ::MJEFKAAOHKC
{
public:
	::ABEBHNHEJLG* _DGFMEPLIAIF_k__BackingField; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEIOFDMMDJ__CTOR_OFFSET))(this);
	}

	::System::Void EMGMDAKPDGJ(::ABEBHNHEJLG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ABEBHNHEJLG*))((::PBYTE)hIl2Cpp + HNEIOFDMMDJ_EMGMDAKPDGJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::ABEBHNHEJLG* BIMFDPAFMJM()
	{
		return ((::ABEBHNHEJLG*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEIOFDMMDJ_BIMFDPAFMJM_OFFSET))(this);
	}
};
