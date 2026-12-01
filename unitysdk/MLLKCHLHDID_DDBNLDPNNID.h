#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MLLKCHLHDID;
namespace System { class Action; }

#define MLLKCHLHDID_DDBNLDPNNID_CMLCINMENEN_OFFSET UNITYSDK_OFFSET(0x16BB84A0)
#define MLLKCHLHDID_DDBNLDPNNID_HGHKMBPAJCF_OFFSET UNITYSDK_OFFSET(0x16BB8F20)
#define MLLKCHLHDID_DDBNLDPNNID__CTOR_OFFSET UNITYSDK_OFFSET(0x16BB8490)

inline static constexpr unsigned int MLLKCHLHDID_DDBNLDPNNID_TypeDefinitionIndex = 94972;

class MLLKCHLHDID_DDBNLDPNNID : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10
	::MLLKCHLHDID* FNBOEMNMCMG; // 0x18
	::System::Action* HCJBPBDEPJK; // 0x20
	::System::Int32 EBAFMPBBCNB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLKCHLHDID_DDBNLDPNNID__CTOR_OFFSET))(this);
	}

	::System::Boolean CMLCINMENEN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLKCHLHDID_DDBNLDPNNID_CMLCINMENEN_OFFSET))(this);
	}

	::System::Void HGHKMBPAJCF(::System::Int32 FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLLKCHLHDID_DDBNLDPNNID_HGHKMBPAJCF_OFFSET))(this, FNBDDGINFIM);
	}
};
