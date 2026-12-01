#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NEKDBEAGIJB_MOPJCLOGMAC;
namespace System { class String; }

#define NEKDBEAGIJB_JGMBEPIAELI_AOHFEOBGMEG_OFFSET UNITYSDK_OFFSET(0x13549EE0)
#define NEKDBEAGIJB_JGMBEPIAELI_KNILLDNECAP_OFFSET UNITYSDK_OFFSET(0x13549FF0)
#define NEKDBEAGIJB_JGMBEPIAELI__CTOR_OFFSET UNITYSDK_OFFSET(0x13549ED0)

inline static constexpr unsigned int NEKDBEAGIJB_JGMBEPIAELI_TypeDefinitionIndex = 57237;

class NEKDBEAGIJB_JGMBEPIAELI : public ::System::Object
{
public:
	::NEKDBEAGIJB_MOPJCLOGMAC* JOKIHLJDNPP; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKDBEAGIJB_JGMBEPIAELI__CTOR_OFFSET))(this);
	}

	::System::String* AOHFEOBGMEG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKDBEAGIJB_JGMBEPIAELI_AOHFEOBGMEG_OFFSET))(this);
	}

	::System::String* KNILLDNECAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKDBEAGIJB_JGMBEPIAELI_KNILLDNECAP_OFFSET))(this);
	}
};
