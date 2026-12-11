#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Network/NetProcessBase.h"

namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG::Network { class NetManager; }

#define BA2529E1DBEC2495_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xB23EC00)
#define BA2529E1DBEC2495_A5374302A8AE07C1_OFFSET UNITYSDK_OFFSET(0xB23EDD0)
#define BA2529E1DBEC2495_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xB23EF80)
#define BA2529E1DBEC2495_ECCE3C60825D1E48_OFFSET UNITYSDK_OFFSET(0xB23EEA0)
#define BA2529E1DBEC2495_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xB23EDE0)
#define BA2529E1DBEC2495_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xB23ED00)
#define BA2529E1DBEC2495_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xB23EC10)
#define BA2529E1DBEC2495__CTOR_OFFSET UNITYSDK_OFFSET(0xB23F110)

inline static constexpr unsigned int BA2529E1DBEC2495_TypeDefinitionIndex = 6760;

class BA2529E1DBEC2495 : public ::miHoYo::HYG::Network::NetProcessBase
{
public:
	::System::Boolean A6F265C409CB85BD; // 0x40
	::System::Boolean E66CE361D7E1375B; // 0x41

	::System::Void _ctor(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75, ::System::UInt32 AE26D563E3B1BDCE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + BA2529E1DBEC2495__CTOR_OFFSET))(this, E2A7541B53137C75, AE26D563E3B1BDCE);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA2529E1DBEC2495_A4645986C52619C7_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + BA2529E1DBEC2495_FC84FF03317EFF14_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA2529E1DBEC2495_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void A5374302A8AE07C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA2529E1DBEC2495_A5374302A8AE07C1_OFFSET))(this);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BA2529E1DBEC2495_ECFE4AE5859A4F4A_OFFSET))(this);
	}

	::System::Void ECCE3C60825D1E48()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA2529E1DBEC2495_ECCE3C60825D1E48_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA2529E1DBEC2495_B973BED23CE36160_OFFSET))(this);
	}
};
