#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KKCHPCLGEDD;
namespace System { class String; }

#define KKCHPCLGEDD_GAEINPLCAAM_DCDLKMKKKGH_OFFSET UNITYSDK_OFFSET(0x16B97430)
#define KKCHPCLGEDD_GAEINPLCAAM__CTOR_OFFSET UNITYSDK_OFFSET(0x16B97420)

inline static constexpr unsigned int KKCHPCLGEDD_GAEINPLCAAM_TypeDefinitionIndex = 64671;

class KKCHPCLGEDD_GAEINPLCAAM : public ::System::Object
{
public:
	::System::String* JKCPBPLHCBD; // 0x10
	::KKCHPCLGEDD* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_GAEINPLCAAM__CTOR_OFFSET))(this);
	}

	::System::Void DCDLKMKKKGH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_GAEINPLCAAM_DCDLKMKKKGH_OFFSET))(this);
	}
};
