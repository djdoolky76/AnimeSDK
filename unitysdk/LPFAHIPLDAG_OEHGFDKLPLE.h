#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LPFAHIPLDAG_OEHGFDKLPLE_HCGNDHEGJDI_OFFSET UNITYSDK_OFFSET(0x12E70EF0)
#define LPFAHIPLDAG_OEHGFDKLPLE__CTOR_OFFSET UNITYSDK_OFFSET(0x12E70EE0)

inline static constexpr unsigned int LPFAHIPLDAG_OEHGFDKLPLE_TypeDefinitionIndex = 45698;

class LPFAHIPLDAG_OEHGFDKLPLE : public ::System::Object
{
public:
	::System::Int32 MNNDDOKLLPI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFAHIPLDAG_OEHGFDKLPLE__CTOR_OFFSET))(this);
	}

	::System::Boolean HCGNDHEGJDI(::System::UInt32 PCFDCCAFEGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LPFAHIPLDAG_OEHGFDKLPLE_HCGNDHEGJDI_OFFSET))(this, PCFDCCAFEGO);
	}
};
