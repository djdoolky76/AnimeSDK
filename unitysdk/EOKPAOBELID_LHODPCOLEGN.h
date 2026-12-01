#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EOKPAOBELID_LHODPCOLEGN__CTOR_OFFSET UNITYSDK_OFFSET(0x19F4D850)

inline static constexpr unsigned int EOKPAOBELID_LHODPCOLEGN_TypeDefinitionIndex = 39621;

class EOKPAOBELID_LHODPCOLEGN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* FFFDDHIOLKA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* AHBLPJMCIIH; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* HDNKEMINIGA; // 0x20
	::System::Int32 BEGFAPIJAEN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKPAOBELID_LHODPCOLEGN__CTOR_OFFSET))(this);
	}
};
