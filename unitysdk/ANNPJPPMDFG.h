#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define ANNPJPPMDFG_GEELJPMPDKC_OFFSET UNITYSDK_OFFSET(0x14C58890)
#define ANNPJPPMDFG_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x14C588A0)
#define ANNPJPPMDFG_KIEBBDMAFLO_OFFSET UNITYSDK_OFFSET(0x14C58870)
#define ANNPJPPMDFG_NGGHFHKBNNE_OFFSET UNITYSDK_OFFSET(0x14C58880)
#define ANNPJPPMDFG__CTOR_OFFSET UNITYSDK_OFFSET(0x14C58860)

inline static constexpr unsigned int ANNPJPPMDFG_TypeDefinitionIndex = 74652;

class ANNPJPPMDFG : public ::System::Object
{
public:
	::System::String* _MDNHADKELMM_k__BackingField; // 0x10
	::System::String* _FNLCHCBKPDD_k__BackingField; // 0x18
	::System::Object* _JCPLBGHLPFD_k__BackingField; // 0x20

	::System::Void _ctor(::System::String* GJAIDBBKNBF, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ANNPJPPMDFG__CTOR_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::String* KIEBBDMAFLO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNPJPPMDFG_KIEBBDMAFLO_OFFSET))(this);
	}

	::System::String* NGGHFHKBNNE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNPJPPMDFG_NGGHFHKBNNE_OFFSET))(this);
	}

	::System::Void GEELJPMPDKC(::System::Object* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANNPJPPMDFG_GEELJPMPDKC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Object* JNMNEFIEEOA()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNPJPPMDFG_JNMNEFIEEOA_OFFSET))(this);
	}
};
