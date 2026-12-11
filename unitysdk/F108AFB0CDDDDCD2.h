#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Network/NetProcessBase.h"

namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG::Network { class NetManager; }

#define F108AFB0CDDDDCD2_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xAFFF410)
#define F108AFB0CDDDDCD2_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xAFFF1E0)
#define F108AFB0CDDDDCD2_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xAFFF420)
#define F108AFB0CDDDDCD2_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xAFFF280)
#define F108AFB0CDDDDCD2_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xAFFF320)
#define F108AFB0CDDDDCD2__CTOR_OFFSET UNITYSDK_OFFSET(0xAFFF1C0)

inline static constexpr unsigned int F108AFB0CDDDDCD2_TypeDefinitionIndex = 5848;

class F108AFB0CDDDDCD2 : public ::miHoYo::HYG::Network::NetProcessBase
{
public:
	::System::Void _ctor(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75, ::System::UInt32 AE26D563E3B1BDCE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + F108AFB0CDDDDCD2__CTOR_OFFSET))(this, E2A7541B53137C75, AE26D563E3B1BDCE);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F108AFB0CDDDDCD2_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F108AFB0CDDDDCD2_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + F108AFB0CDDDDCD2_FC84FF03317EFF14_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F108AFB0CDDDDCD2_A4645986C52619C7_OFFSET))(this);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F108AFB0CDDDDCD2_ECFE4AE5859A4F4A_OFFSET))(this);
	}
};
