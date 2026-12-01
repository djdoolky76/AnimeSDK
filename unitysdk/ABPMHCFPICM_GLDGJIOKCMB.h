#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAGOEGAEGEK.h"
#include "unitysdk/System/Object.h"

class LCNOKPIKJGM;
namespace System { template <typename T> class Action_1; }

#define ABPMHCFPICM_GLDGJIOKCMB_ELMJDKMLJAP_OFFSET UNITYSDK_OFFSET(0x1B380750)
#define ABPMHCFPICM_GLDGJIOKCMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B380740)

inline static constexpr unsigned int ABPMHCFPICM_GLDGJIOKCMB_TypeDefinitionIndex = 48961;

class ABPMHCFPICM_GLDGJIOKCMB : public ::System::Object
{
public:
	::System::Action_1<::LCNOKPIKJGM*>* GPAJAICKOJK; // 0x10
	::HAGOEGAEGEK POLOAPDGDHM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABPMHCFPICM_GLDGJIOKCMB__CTOR_OFFSET))(this);
	}

	::System::Void ELMJDKMLJAP(::LCNOKPIKJGM* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + ABPMHCFPICM_GLDGJIOKCMB_ELMJDKMLJAP_OFFSET))(this, JFOCNGJBBPF);
	}
};
