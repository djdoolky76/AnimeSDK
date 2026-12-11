#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Network/NetProcessBase.h"

namespace Proto { class PlayerSwitchGateRsp; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG::Network { class NetManager; }

#define FF420FE9C15A3978_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xADB6DB0)
#define FF420FE9C15A3978_A5374302A8AE07C1_OFFSET UNITYSDK_OFFSET(0xADB74F0)
#define FF420FE9C15A3978_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xADB6DC0)
#define FF420FE9C15A3978_ECCE3C60825D1E48_OFFSET UNITYSDK_OFFSET(0xADB7300)
#define FF420FE9C15A3978_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xADB7260)
#define FF420FE9C15A3978_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xADB7500)
#define FF420FE9C15A3978_FA4C19A3AAE36D0A_OFFSET UNITYSDK_OFFSET(0xADB70F0)
#define FF420FE9C15A3978_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xADB73E0)
#define FF420FE9C15A3978__CTOR_OFFSET UNITYSDK_OFFSET(0xADB74D0)

inline static constexpr unsigned int FF420FE9C15A3978_TypeDefinitionIndex = 5200;

class FF420FE9C15A3978 : public ::miHoYo::HYG::Network::NetProcessBase
{
public:
	::System::String* A0FA2AAA27CEEE2F; // 0x40
	::System::Boolean F23CDC0D8C81B4AC; // 0x48

	::System::Void _ctor(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75, ::System::UInt32 AE26D563E3B1BDCE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + FF420FE9C15A3978__CTOR_OFFSET))(this, E2A7541B53137C75, AE26D563E3B1BDCE);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF420FE9C15A3978_A4645986C52619C7_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF420FE9C15A3978_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void FA4C19A3AAE36D0A(::Proto::PlayerSwitchGateRsp* F07B6055D5A1CF3E)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateRsp*))((::PBYTE)hIl2Cpp + FF420FE9C15A3978_FA4C19A3AAE36D0A_OFFSET))(this, F07B6055D5A1CF3E);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FF420FE9C15A3978_ECFE4AE5859A4F4A_OFFSET))(this);
	}

	::System::Void ECCE3C60825D1E48()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF420FE9C15A3978_ECCE3C60825D1E48_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + FF420FE9C15A3978_FC84FF03317EFF14_OFFSET))(this);
	}

	::System::Void A5374302A8AE07C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF420FE9C15A3978_A5374302A8AE07C1_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF420FE9C15A3978_F0E5EC324C5583D4_OFFSET))(this);
	}
};
