#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DOBIGOJDJIO;

#define BMHNMNDEODE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x153F5C10)
#define BMHNMNDEODE__CTOR_OFFSET UNITYSDK_OFFSET(0x153F5B40)

inline static constexpr unsigned int BMHNMNDEODE_TypeDefinitionIndex = 58565;

class BMHNMNDEODE : public ::System::Object
{
public:
	::DOBIGOJDJIO* KGCEJJMONIP; // 0x10
	::System::Int32 _KBCHHBCAOAD_k__BackingField; // 0x18

	::System::Void _ctor(::System::Int32 IAMKHIDIDOB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMHNMNDEODE__CTOR_OFFSET))(this, IAMKHIDIDOB);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHNMNDEODE_GCBPCEEKCKB_OFFSET))(this);
	}
};
