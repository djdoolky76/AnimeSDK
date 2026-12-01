#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGIPKNCKGBH.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OFGGGLKMMLE_AJOGGJFOHOA_OFFSET UNITYSDK_OFFSET(0x215FE280)
#define OFGGGLKMMLE_IIGEPAKOJKL_OFFSET UNITYSDK_OFFSET(0x215FDD90)
#define OFGGGLKMMLE__CTOR_OFFSET UNITYSDK_OFFSET(0x215FE270)

inline static constexpr unsigned int OFGGGLKMMLE_TypeDefinitionIndex = 100558;

class OFGGGLKMMLE : public ::DGIPKNCKGBH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGGGLKMMLE__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Type*>* IIGEPAKOJKL()
	{
		return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGGGLKMMLE_IIGEPAKOJKL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Type*>* AJOGGJFOHOA()
	{
		return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGGGLKMMLE_AJOGGJFOHOA_OFFSET))(this);
	}
};
