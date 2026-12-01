#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GLCAEOOAFIP;
class NKJICLNFIKF;
namespace System { class Action; }

#define IGGOILOHOCP_JCPOOHIEEMN_CPDCINKIAMM_OFFSET UNITYSDK_OFFSET(0x14BD7F30)
#define IGGOILOHOCP_JCPOOHIEEMN__CTOR_OFFSET UNITYSDK_OFFSET(0x14BD7F20)

inline static constexpr unsigned int IGGOILOHOCP_JCPOOHIEEMN_TypeDefinitionIndex = 76681;

class IGGOILOHOCP_JCPOOHIEEMN : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::NKJICLNFIKF* HFPALBLPPOO; // 0x18
	::System::Int32 POHNJGLLFEO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGGOILOHOCP_JCPOOHIEEMN__CTOR_OFFSET))(this);
	}

	::System::Void CPDCINKIAMM(::GLCAEOOAFIP* CAOPLKDAMCC)
	{
		return ((::System::Void(*)(::PVOID, ::GLCAEOOAFIP*))((::PBYTE)hIl2Cpp + IGGOILOHOCP_JCPOOHIEEMN_CPDCINKIAMM_OFFSET))(this, CAOPLKDAMCC);
	}
};
