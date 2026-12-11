#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BC04068252A79E49.h"
#include "unitysdk/System/Object.h"

class BF35410BA8489DFC;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FE1310FA84A3E507__CTOR_OFFSET UNITYSDK_OFFSET(0xD44B660)

inline static constexpr unsigned int FE1310FA84A3E507_TypeDefinitionIndex = 18514;

class FE1310FA84A3E507 : public ::System::Object
{
public:
	::BF35410BA8489DFC* EF184F33825D97B1; // 0x10
	::System::Collections::Generic::IReadOnlyList_1<::BC04068252A79E49>* F5E171819769ECEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE1310FA84A3E507__CTOR_OFFSET))(this);
	}
};
