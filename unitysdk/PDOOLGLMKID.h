#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define PDOOLGLMKID__CTOR_OFFSET UNITYSDK_OFFSET(0x19599230)

inline static constexpr unsigned int PDOOLGLMKID_TypeDefinitionIndex = 46238;

class PDOOLGLMKID : public ::System::Object
{
public:
	::System::String* GJAIDBBKNBF; // 0x10
	::System::Int32 IBCFHHIGMCB; // 0x18
	::System::Boolean GBKFBFNDLCL; // 0x1C
	::System::Boolean BHJEPHDEHNE; // 0x1D
	::System::Boolean IPHPHBNMFAM; // 0x1E
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x20
	::System::Single NGALALOKGPD; // 0x2C
	::System::UInt32 PPBFFOGFOEO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOOLGLMKID__CTOR_OFFSET))(this);
	}
};
