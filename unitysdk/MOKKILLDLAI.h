#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDAFJHPNILN;
class OAPMDKDJGCH;
namespace System { class String; }

#define MOKKILLDLAI_LPOBGLPJJDD_OFFSET UNITYSDK_OFFSET(0x13DF55B0)
#define MOKKILLDLAI__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF55A0)

inline static constexpr unsigned int MOKKILLDLAI_TypeDefinitionIndex = 83086;

class MOKKILLDLAI : public ::System::Object
{
public:
	::OAPMDKDJGCH* KPMCJNHFGAN; // 0x10
	::System::String* JJFGBIBKKOB; // 0x18
	::System::UInt32 DKAPIDHMENN; // 0x20
	::System::UInt32 KHCKLGHELOK; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOKKILLDLAI__CTOR_OFFSET))(this);
	}

	::System::Void LPOBGLPJJDD(::EDAFJHPNILN* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::EDAFJHPNILN*))((::PBYTE)hIl2Cpp + MOKKILLDLAI_LPOBGLPJJDD_OFFSET))(this, PHHDCIKMJBO);
	}
};
