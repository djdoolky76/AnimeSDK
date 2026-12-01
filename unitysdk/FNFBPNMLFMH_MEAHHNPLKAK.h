#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNFBPNMLFMH;

#define FNFBPNMLFMH_MEAHHNPLKAK_LENFPFPCKCK_OFFSET UNITYSDK_OFFSET(0x15CF14C0)
#define FNFBPNMLFMH_MEAHHNPLKAK__CTOR_OFFSET UNITYSDK_OFFSET(0x15CF14B0)

inline static constexpr unsigned int FNFBPNMLFMH_MEAHHNPLKAK_TypeDefinitionIndex = 48009;

class FNFBPNMLFMH_MEAHHNPLKAK : public ::System::Object
{
public:
	::FNFBPNMLFMH* FNBOEMNMCMG; // 0x10
	::System::Int32 JAAGCKGDAAL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFBPNMLFMH_MEAHHNPLKAK__CTOR_OFFSET))(this);
	}

	::System::Int32 LENFPFPCKCK(::System::Int32 KMNMBHBFMAD, ::System::Int32 EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FNFBPNMLFMH_MEAHHNPLKAK_LENFPFPCKCK_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
