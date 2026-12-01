#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }

#define FGAPGCCIIDO_HNJACPBLKFP_IKNMNMLINEM_OFFSET UNITYSDK_OFFSET(0x16CAD070)
#define FGAPGCCIIDO_HNJACPBLKFP__CTOR_OFFSET UNITYSDK_OFFSET(0x16CAD060)

inline static constexpr unsigned int FGAPGCCIIDO_HNJACPBLKFP_TypeDefinitionIndex = 88870;

class FGAPGCCIIDO_HNJACPBLKFP : public ::System::Object
{
public:
	::System::Action_2<::System::UInt32, ::System::Boolean>* DNLKMMJKNLJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_HNJACPBLKFP__CTOR_OFFSET))(this);
	}

	::System::Void IKNMNMLINEM(::System::UInt32 CGPFJEDKJNH, ::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_HNJACPBLKFP_IKNMNMLINEM_OFFSET))(this, CGPFJEDKJNH, MDIDIAOPKEI);
	}
};
