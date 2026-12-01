#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class Object; }
template <typename T> class IPPLCLPPPNI_1;

#define EJILGGFJHHJ_CPCOJCHGKKC_OFFSET UNITYSDK_OFFSET(0x1BACDC20)
#define EJILGGFJHHJ_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1BACDB80)
#define EJILGGFJHHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1BACDBD0)

inline static constexpr unsigned int EJILGGFJHHJ_TypeDefinitionIndex = 71078;

class EJILGGFJHHJ : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJILGGFJHHJ__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + EJILGGFJHHJ_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CPCOJCHGKKC(::IPPLCLPPPNI_1<::System::Object*>* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EJILGGFJHHJ_CPCOJCHGKKC_OFFSET))(this, PHHDCIKMJBO);
	}
};
