#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define OPKHMCLBNPC_KLDMCEHBJID_OFFSET UNITYSDK_OFFSET(0x20E9C290)
#define OPKHMCLBNPC__CTOR_OFFSET UNITYSDK_OFFSET(0x20E9C210)

inline static constexpr unsigned int OPKHMCLBNPC_TypeDefinitionIndex = 29645;

class OPKHMCLBNPC : public ::System::Attribute
{
public:
	::System::Type* _FLHGGCPECEM_k__BackingField; // 0x10

	::System::Void _ctor(::System::Type* NKBHKACFBNN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + OPKHMCLBNPC__CTOR_OFFSET))(this, NKBHKACFBNN);
	}

	::System::Type* KLDMCEHBJID()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPKHMCLBNPC_KLDMCEHBJID_OFFSET))(this);
	}
};
