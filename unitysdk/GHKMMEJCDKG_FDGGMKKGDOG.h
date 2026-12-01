#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GHKMMEJCDKG;
namespace System { class String; }

#define GHKMMEJCDKG_FDGGMKKGDOG_ECNFCJPKNHK_OFFSET UNITYSDK_OFFSET(0x17E09A10)
#define GHKMMEJCDKG_FDGGMKKGDOG__CTOR_OFFSET UNITYSDK_OFFSET(0x17E09A00)

inline static constexpr unsigned int GHKMMEJCDKG_FDGGMKKGDOG_TypeDefinitionIndex = 55992;

class GHKMMEJCDKG_FDGGMKKGDOG : public ::System::Object
{
public:
	::GHKMMEJCDKG* FNBOEMNMCMG; // 0x10
	::System::Int32 DOJEENOOBFN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKMMEJCDKG_FDGGMKKGDOG__CTOR_OFFSET))(this);
	}

	::System::String* ECNFCJPKNHK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKMMEJCDKG_FDGGMKKGDOG_ECNFCJPKNHK_OFFSET))(this);
	}
};
