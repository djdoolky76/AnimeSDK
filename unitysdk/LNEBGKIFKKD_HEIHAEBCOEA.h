#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define LNEBGKIFKKD_HEIHAEBCOEA_NIGOPDHOIKH_OFFSET UNITYSDK_OFFSET(0x13F5E230)
#define LNEBGKIFKKD_HEIHAEBCOEA__CTOR_OFFSET UNITYSDK_OFFSET(0x13F5E220)

inline static constexpr unsigned int LNEBGKIFKKD_HEIHAEBCOEA_TypeDefinitionIndex = 54372;

class LNEBGKIFKKD_HEIHAEBCOEA : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* NKNMOOEOGIA; // 0x10
	::System::Int32 CNEJMJJCLMJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_HEIHAEBCOEA__CTOR_OFFSET))(this);
	}

	::System::Void NIGOPDHOIKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_HEIHAEBCOEA_NIGOPDHOIKH_OFFSET))(this);
	}
};
