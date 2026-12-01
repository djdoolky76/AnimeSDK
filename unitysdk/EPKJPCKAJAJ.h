#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define EPKJPCKAJAJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1F4A08D0)
#define EPKJPCKAJAJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1F4A0450)
#define EPKJPCKAJAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A08C0)

inline static constexpr unsigned int EPKJPCKAJAJ_TypeDefinitionIndex = 97512;

class EPKJPCKAJAJ : public ::System::Object
{
public:
	::System::UInt32 NLFOGAILLPM; // 0x10
	::System::UInt32 ILPNFFCGJBH; // 0x14
	::System::UInt32 HGCENEDMJJO; // 0x18
	::System::UInt32 DNKEEOGCBPE; // 0x1C
	::System::UInt32 MEDPNBJCDLM; // 0x20
	::System::UInt32 COIBOILBPDP; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKJPCKAJAJ__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKJPCKAJAJ_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKJPCKAJAJ_BAFJFFOCDAC_OFFSET))(this);
	}
};
