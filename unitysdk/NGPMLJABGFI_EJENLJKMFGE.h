#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AOBJNDDPNHD.h"

namespace System { class String; }

#define NGPMLJABGFI_EJENLJKMFGE_MHPMJPOOJAI_OFFSET UNITYSDK_OFFSET(0x161B02B0)
#define NGPMLJABGFI_EJENLJKMFGE__CTOR_OFFSET UNITYSDK_OFFSET(0x161B02A0)

inline static constexpr unsigned int NGPMLJABGFI_EJENLJKMFGE_TypeDefinitionIndex = 81997;

class NGPMLJABGFI_EJENLJKMFGE : public ::System::Object
{
public:
	::System::String* GDNBCIDDGGF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPMLJABGFI_EJENLJKMFGE__CTOR_OFFSET))(this);
	}

	::System::Boolean MHPMJPOOJAI(::AOBJNDDPNHD NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::AOBJNDDPNHD))((::PBYTE)hIl2Cpp + NGPMLJABGFI_EJENLJKMFGE_MHPMJPOOJAI_OFFSET))(this, NLIGAOIEMNM);
	}
};
