#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJEECLFHFLH.h"
#include "unitysdk/System/Object.h"

class EKAMPOMLFFC;
namespace System { class String; }

#define HLDLGFIJPFA_BDHHGBDDFJB_OFFSET UNITYSDK_OFFSET(0x18C233D0)
#define HLDLGFIJPFA_FBOFDPNOBDI_OFFSET UNITYSDK_OFFSET(0x18C231F0)
#define HLDLGFIJPFA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x18C23260)
#define HLDLGFIJPFA_LIDMHLBEDOG_OFFSET UNITYSDK_OFFSET(0x18C231A0)
#define HLDLGFIJPFA_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x18C230C0)
#define HLDLGFIJPFA__CTOR_OFFSET UNITYSDK_OFFSET(0x18C22F90)

inline static constexpr unsigned int HLDLGFIJPFA_TypeDefinitionIndex = 49469;

class HLDLGFIJPFA : public ::System::Object
{
public:
	::System::Int32 HFLGEDMBMFL; // 0x10
	::EJEECLFHFLH FOGMDAHKDOC; // 0x14
	::System::Int32 POALIPDJFIM; // 0x18
	::System::Int32 DFGHJIEOLBL; // 0x1C
	::System::Int32 MLGPCNJGBLE; // 0x20

	::System::Void _ctor(::System::Int32 DFGHJIEOLBL, ::System::Int32 MLGPCNJGBLE, ::System::Int32 POALIPDJFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HLDLGFIJPFA__CTOR_OFFSET))(this, DFGHJIEOLBL, MLGPCNJGBLE, POALIPDJFIM);
	}

	::EKAMPOMLFFC* OLCNOHFOOAE()
	{
		return ((::EKAMPOMLFFC*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDLGFIJPFA_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::String* LIDMHLBEDOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDLGFIJPFA_LIDMHLBEDOG_OFFSET))(this);
	}

	::System::String* FBOFDPNOBDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDLGFIJPFA_FBOFDPNOBDI_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDLGFIJPFA_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* BDHHGBDDFJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDLGFIJPFA_BDHHGBDDFJB_OFFSET))(this);
	}
};
