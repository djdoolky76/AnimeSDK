#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/B71FA59455AB6E12.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define B1DD70FF47A3FD16_B3111325ABA8784C_OFFSET UNITYSDK_OFFSET(0xB423570)
#define B1DD70FF47A3FD16_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xB423430)
#define B1DD70FF47A3FD16__CTOR_OFFSET UNITYSDK_OFFSET(0xB4234E0)

inline static constexpr unsigned int B1DD70FF47A3FD16_TypeDefinitionIndex = 813;

class B1DD70FF47A3FD16 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* EF94FE5DA0732665; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1DD70FF47A3FD16__CTOR_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B1DD70FF47A3FD16_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	::System::Void B3111325ABA8784C(::B71FA59455AB6E12 AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::B71FA59455AB6E12))((::PBYTE)hIl2Cpp + B1DD70FF47A3FD16_B3111325ABA8784C_OFFSET))(this, AB86B43DFE29D347);
	}
};
