#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Network/NetProcessBase.h"

namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG::Network { class NetManager; }

#define BAB764A7C2C1D861_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xAA75580)
#define BAB764A7C2C1D861_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xAA75860)
#define BAB764A7C2C1D861_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xAA75720)
#define BAB764A7C2C1D861_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xAA757C0)
#define BAB764A7C2C1D861_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xAA755A0)
#define BAB764A7C2C1D861_FEEFDF4CB95D0D5A_OFFSET UNITYSDK_OFFSET(0xAA75660)
#define BAB764A7C2C1D861__CTOR_OFFSET UNITYSDK_OFFSET(0xAA75590)

inline static constexpr unsigned int BAB764A7C2C1D861_TypeDefinitionIndex = 3931;

class BAB764A7C2C1D861 : public ::miHoYo::HYG::Network::NetProcessBase
{
public:
	::System::Boolean EB32809BFC5E8AD6; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75, ::System::UInt32 AE26D563E3B1BDCE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + BAB764A7C2C1D861__CTOR_OFFSET))(this, E2A7541B53137C75, AE26D563E3B1BDCE);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAB764A7C2C1D861_A4645986C52619C7_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAB764A7C2C1D861_FC84FF03317EFF14_OFFSET))(this);
	}

	::System::Void FEEFDF4CB95D0D5A(::System::UInt32 AADD0D3A1538740E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BAB764A7C2C1D861_FEEFDF4CB95D0D5A_OFFSET))(this, AADD0D3A1538740E);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BAB764A7C2C1D861_ECFE4AE5859A4F4A_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAB764A7C2C1D861_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAB764A7C2C1D861_B973BED23CE36160_OFFSET))(this);
	}
};
