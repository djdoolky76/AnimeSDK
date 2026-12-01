#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBNFLNHBEDN;
namespace System { class Action; }

#define IBNFLNHBEDN_OAFCBMLDKOA_NDKIEPNHPDC_OFFSET UNITYSDK_OFFSET(0x155E29A0)
#define IBNFLNHBEDN_OAFCBMLDKOA__CTOR_OFFSET UNITYSDK_OFFSET(0x155E2990)

inline static constexpr unsigned int IBNFLNHBEDN_OAFCBMLDKOA_TypeDefinitionIndex = 76165;

class IBNFLNHBEDN_OAFCBMLDKOA : public ::System::Object
{
public:
	::System::Action* ACBDJJOGBAA; // 0x10
	::IBNFLNHBEDN* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_OAFCBMLDKOA__CTOR_OFFSET))(this);
	}

	::System::Void NDKIEPNHPDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_OAFCBMLDKOA_NDKIEPNHPDC_OFFSET))(this);
	}
};
