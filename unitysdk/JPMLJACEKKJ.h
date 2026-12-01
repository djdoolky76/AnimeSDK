#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JPMLJACEKKJ_GEELJPMPDKC_OFFSET UNITYSDK_OFFSET(0xFEF4940)
#define JPMLJACEKKJ_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0xFEF4930)
#define JPMLJACEKKJ_PKBHEGIAFKA_OFFSET UNITYSDK_OFFSET(0xFEF48E0)
#define JPMLJACEKKJ__CTOR_OFFSET UNITYSDK_OFFSET(0xFEF4890)

inline static constexpr unsigned int JPMLJACEKKJ_TypeDefinitionIndex = 42438;

class JPMLJACEKKJ : public ::System::Object
{
public:
	::System::Boolean MBEAHMNPBLF; // 0x10
	::System::Boolean _JCPLBGHLPFD_k__BackingField; // 0x11

	::System::Void _ctor(::System::Boolean LMABPCEMEEM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JPMLJACEKKJ__CTOR_OFFSET))(this, LMABPCEMEEM);
	}

	::System::Boolean JNMNEFIEEOA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPMLJACEKKJ_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::Void PKBHEGIAFKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPMLJACEKKJ_PKBHEGIAFKA_OFFSET))(this);
	}

	::System::Void GEELJPMPDKC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JPMLJACEKKJ_GEELJPMPDKC_OFFSET))(this, HNKPIJBBEMN);
	}
};
