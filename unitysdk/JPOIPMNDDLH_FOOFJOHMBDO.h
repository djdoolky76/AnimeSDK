#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JPOIPMNDDLH_FOOFJOHMBDO_DHCFBEEFDGJ_OFFSET UNITYSDK_OFFSET(0x1C3F9690)
#define JPOIPMNDDLH_FOOFJOHMBDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3F9680)

inline static constexpr unsigned int JPOIPMNDDLH_FOOFJOHMBDO_TypeDefinitionIndex = 46872;

class JPOIPMNDDLH_FOOFJOHMBDO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* CDLHGANFAPD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIPMNDDLH_FOOFJOHMBDO__CTOR_OFFSET))(this);
	}

	::System::Void DHCFBEEFDGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIPMNDDLH_FOOFJOHMBDO_DHCFBEEFDGJ_OFFSET))(this);
	}
};
