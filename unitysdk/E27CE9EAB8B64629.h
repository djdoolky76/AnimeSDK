#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Network/NetProcessBase.h"

namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG::Network { class NetManager; }

#define E27CE9EAB8B64629_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xC8D54E0)
#define E27CE9EAB8B64629_A5374302A8AE07C1_OFFSET UNITYSDK_OFFSET(0xC8D5050)
#define E27CE9EAB8B64629_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xC8D52C0)
#define E27CE9EAB8B64629_ECCE3C60825D1E48_OFFSET UNITYSDK_OFFSET(0xC8D5100)
#define E27CE9EAB8B64629_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xC8D5430)
#define E27CE9EAB8B64629_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xC8D5060)
#define E27CE9EAB8B64629_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xC8D5360)
#define E27CE9EAB8B64629__CTOR_OFFSET UNITYSDK_OFFSET(0xC8D5420)

inline static constexpr unsigned int E27CE9EAB8B64629_TypeDefinitionIndex = 14751;

class E27CE9EAB8B64629 : public ::miHoYo::HYG::Network::NetProcessBase
{
public:
	::System::Void _ctor(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75, ::System::UInt32 AE26D563E3B1BDCE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + E27CE9EAB8B64629__CTOR_OFFSET))(this, E2A7541B53137C75, AE26D563E3B1BDCE);
	}

	::System::Void A5374302A8AE07C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E27CE9EAB8B64629_A5374302A8AE07C1_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E27CE9EAB8B64629_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void ECCE3C60825D1E48()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E27CE9EAB8B64629_ECCE3C60825D1E48_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E27CE9EAB8B64629_B973BED23CE36160_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + E27CE9EAB8B64629_FC84FF03317EFF14_OFFSET))(this);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E27CE9EAB8B64629_ECFE4AE5859A4F4A_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E27CE9EAB8B64629_A4645986C52619C7_OFFSET))(this);
	}
};
