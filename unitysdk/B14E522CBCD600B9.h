#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

namespace System { class Type; }

#define B14E522CBCD600B9_AAD8CA32A8DEDE79_OFFSET UNITYSDK_OFFSET(0xCEFEBF0)
#define B14E522CBCD600B9__CTOR_OFFSET UNITYSDK_OFFSET(0xCEFEBE0)

inline static constexpr unsigned int B14E522CBCD600B9_TypeDefinitionIndex = 16756;

class B14E522CBCD600B9 : public ::UnityEngine::PropertyAttribute
{
public:
	::System::Type* E28228335DB0612F; // 0x10

	::System::Void _ctor(::System::Type* FD1166D47897DF84)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + B14E522CBCD600B9__CTOR_OFFSET))(this, FD1166D47897DF84);
	}

	::System::Type* AAD8CA32A8DEDE79()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + B14E522CBCD600B9_AAD8CA32A8DEDE79_OFFSET))(this);
	}
};
