#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KGGMHEAKABP;
namespace System { class Action; }
namespace System { class String; }

#define ENIAGLGLOMM_EPDONACOIBP_ILPAGJHNNMN_OFFSET UNITYSDK_OFFSET(0x19B938A0)
#define ENIAGLGLOMM_EPDONACOIBP__CTOR_OFFSET UNITYSDK_OFFSET(0x19B93890)

inline static constexpr unsigned int ENIAGLGLOMM_EPDONACOIBP_TypeDefinitionIndex = 74264;

class ENIAGLGLOMM_EPDONACOIBP : public ::System::Object
{
public:
	::System::String* NAFEIBHHENF; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::KGGMHEAKABP* PHHDCIKMJBO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_EPDONACOIBP__CTOR_OFFSET))(this);
	}

	::System::Void ILPAGJHNNMN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_EPDONACOIBP_ILPAGJHNNMN_OFFSET))(this, CEJDBPLDPBK);
	}
};
