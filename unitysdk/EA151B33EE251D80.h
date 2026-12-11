#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace miHoYo { class PoolBucket; }

#define EA151B33EE251D80__CTOR_OFFSET UNITYSDK_OFFSET(0xB321230)

inline static constexpr unsigned int EA151B33EE251D80_TypeDefinitionIndex = 7149;

class EA151B33EE251D80 : public ::System::Object
{
public:
	::System::Type* BF78B9F76826FCBE; // 0x10
	::System::Type* ADAF0002402433B1; // 0x18
	::miHoYo::PoolBucket* E12DF33A75D75D78; // 0x20
	::System::String* E72BDBB74FF9E4A2; // 0x28
	::System::Type* F0A286EB3D2063FF; // 0x30
	::miHoYo::PoolBucket* ABCFA6ACEA34E5DB; // 0x38
	::System::Type* AEACA801674AE6B5; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA151B33EE251D80__CTOR_OFFSET))(this);
	}
};
