#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define BGMLGNCIHOA_CJPDLPPOCNJ_KOCGDPAOFOI_OFFSET UNITYSDK_OFFSET(0x14005C10)
#define BGMLGNCIHOA_CJPDLPPOCNJ_PLGJFENFCCO_OFFSET UNITYSDK_OFFSET(0x14005B70)
#define BGMLGNCIHOA_CJPDLPPOCNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14005B60)

inline static constexpr unsigned int BGMLGNCIHOA_CJPDLPPOCNJ_TypeDefinitionIndex = 79300;

class BGMLGNCIHOA_CJPDLPPOCNJ : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x10
	::System::Boolean AHEKOMAMBEG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_CJPDLPPOCNJ__CTOR_OFFSET))(this);
	}

	::System::Void PLGJFENFCCO(::CAJPOMFEFDH* MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_CJPDLPPOCNJ_PLGJFENFCCO_OFFSET))(this, MDIDIAOPKEI);
	}

	::System::Void KOCGDPAOFOI(::CAJPOMFEFDH* MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_CJPDLPPOCNJ_KOCGDPAOFOI_OFFSET))(this, MDIDIAOPKEI);
	}
};
