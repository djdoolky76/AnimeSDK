#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMJCPHAPPMI_JIFBOKPDDIC.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define EJONAFANPKF_EQUALS_OFFSET UNITYSDK_OFFSET(0x87FFA0)
#define EJONAFANPKF_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x87FFE0)
#define EJONAFANPKF_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x77D090)

inline static constexpr unsigned int EJONAFANPKF_TypeDefinitionIndex = 53962;

struct alignas(4) EJONAFANPKF
{
	::System::Int32 HMNPMJIIKNA; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 CFBOHMPEPPP; // 0x18
	::System::Int32 ADIACGJHGDK; // 0x20
	::Foundation::ViewObject::GroupMemberIdentifier DLIIILBCFFP; // 0x24
	::FMJCPHAPPMI_JIFBOKPDDIC BIBOIFEAHJO; // 0x2C
	::System::Int32 ONBOCLMFMOK; // 0x30
	::System::Int32 NKIDKCCIFKG; // 0x34
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x38

	/*
	::System::Boolean Equals(::EJONAFANPKF AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::EJONAFANPKF))((::PBYTE)hIl2Cpp + EJONAFANPKF_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::UnityEngine::Vector3 JNAMGHCJDAL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EJONAFANPKF_JNAMGHCJDAL_OFFSET))(this);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJONAFANPKF_KLOIOCDONJE_OFFSET))(this);
	}
};
