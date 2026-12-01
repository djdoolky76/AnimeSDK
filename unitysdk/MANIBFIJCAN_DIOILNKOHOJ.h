#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

class GHBODHBKHPC;
namespace System { class String; }

#define MANIBFIJCAN_DIOILNKOHOJ_BIBLCCDMKKA_OFFSET UNITYSDK_OFFSET(0x214B7A30)
#define MANIBFIJCAN_DIOILNKOHOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x214B7A20)

inline static constexpr unsigned int MANIBFIJCAN_DIOILNKOHOJ_TypeDefinitionIndex = 29878;

class MANIBFIJCAN_DIOILNKOHOJ : public ::System::Object
{
public:
	::GHBODHBKHPC* PGMNMAJEFPI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANIBFIJCAN_DIOILNKOHOJ__CTOR_OFFSET))(this);
	}

	::System::Boolean BIBLCCDMKKA(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::GHBODHBKHPC*> EODLKHMNCLM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::GHBODHBKHPC*>))((::PBYTE)hIl2Cpp + MANIBFIJCAN_DIOILNKOHOJ_BIBLCCDMKKA_OFFSET))(this, EODLKHMNCLM);
	}
};
