#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIMiddleTip; }

#define OFHNPFIBLBM_HOKIOPNIJBP_IICOGAGBMPK_OFFSET UNITYSDK_OFFSET(0x19570410)
#define OFHNPFIBLBM_HOKIOPNIJBP__CTOR_OFFSET UNITYSDK_OFFSET(0x19570400)

inline static constexpr unsigned int OFHNPFIBLBM_HOKIOPNIJBP_TypeDefinitionIndex = 54465;

class OFHNPFIBLBM_HOKIOPNIJBP : public ::System::Object
{
public:
	::System::Int32 GGNOMFIIKCI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFHNPFIBLBM_HOKIOPNIJBP__CTOR_OFFSET))(this);
	}

	::System::Boolean IICOGAGBMPK(::MoleMole::UIMiddleTip* CNOKJIAEGBP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIMiddleTip*))((::PBYTE)hIl2Cpp + OFHNPFIBLBM_HOKIOPNIJBP_IICOGAGBMPK_OFFSET))(this, CNOKJIAEGBP);
	}
};
