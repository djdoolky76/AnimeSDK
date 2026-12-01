#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IPMHFCPKEOK_MGGKEBFOGFF_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x163A3610)
#define IPMHFCPKEOK_MGGKEBFOGFF__CTOR_OFFSET UNITYSDK_OFFSET(0x163A3600)

inline static constexpr unsigned int IPMHFCPKEOK_MGGKEBFOGFF_TypeDefinitionIndex = 63886;

class IPMHFCPKEOK_MGGKEBFOGFF : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMHFCPKEOK_MGGKEBFOGFF__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMHFCPKEOK_MGGKEBFOGFF_EPOHBLMEBHH_OFFSET))(this);
	}
};
