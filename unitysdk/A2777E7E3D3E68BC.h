#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Network/NetProcessBase.h"

namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG::Network { class NetManager; }

#define A2777E7E3D3E68BC_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xB7835E0)
#define A2777E7E3D3E68BC_A5374302A8AE07C1_OFFSET UNITYSDK_OFFSET(0xB783410)
#define A2777E7E3D3E68BC_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xB7835F0)
#define A2777E7E3D3E68BC_ECCE3C60825D1E48_OFFSET UNITYSDK_OFFSET(0xB7836E0)
#define A2777E7E3D3E68BC_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xB783360)
#define A2777E7E3D3E68BC_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xB783510)
#define A2777E7E3D3E68BC_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xB783420)
#define A2777E7E3D3E68BC__CTOR_OFFSET UNITYSDK_OFFSET(0xB7836C0)

inline static constexpr unsigned int A2777E7E3D3E68BC_TypeDefinitionIndex = 8736;

class A2777E7E3D3E68BC : public ::miHoYo::HYG::Network::NetProcessBase
{
public:
	::System::Boolean A5EE79131EC895C8; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75, ::System::UInt32 AE26D563E3B1BDCE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + A2777E7E3D3E68BC__CTOR_OFFSET))(this, E2A7541B53137C75, AE26D563E3B1BDCE);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A2777E7E3D3E68BC_ECFE4AE5859A4F4A_OFFSET))(this);
	}

	::System::Void A5374302A8AE07C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2777E7E3D3E68BC_A5374302A8AE07C1_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2777E7E3D3E68BC_FC84FF03317EFF14_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2777E7E3D3E68BC_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2777E7E3D3E68BC_A4645986C52619C7_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2777E7E3D3E68BC_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void ECCE3C60825D1E48()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2777E7E3D3E68BC_ECCE3C60825D1E48_OFFSET))(this);
	}
};
