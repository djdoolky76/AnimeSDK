#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_DLACKDCNMPK_JFPCHKFCDDD_OFFSET UNITYSDK_OFFSET(0x1818EE40)
#define BGMLGNCIHOA_DLACKDCNMPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1818EE30)

inline static constexpr unsigned int BGMLGNCIHOA_DLACKDCNMPK_TypeDefinitionIndex = 79326;

class BGMLGNCIHOA_DLACKDCNMPK : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_DLACKDCNMPK__CTOR_OFFSET))(this);
	}

	::System::Void JFPCHKFCDDD(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_DLACKDCNMPK_JFPCHKFCDDD_OFFSET))(this, KGJJFADDCOI);
	}
};
