#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Network/NetProcessBase.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG::Network { class NetManager; }

#define EDD39EF1D9E8FEEA_A2D124C2500C35C9_OFFSET UNITYSDK_OFFSET(0xA499820)
#define EDD39EF1D9E8FEEA_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xA499860)
#define EDD39EF1D9E8FEEA_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xA499870)
#define EDD39EF1D9E8FEEA_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xA499780)
#define EDD39EF1D9E8FEEA_EDF43D408FB72684_OFFSET UNITYSDK_OFFSET(0xA499BC0)
#define EDD39EF1D9E8FEEA_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xA499B20)
#define EDD39EF1D9E8FEEA_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xA499A30)
#define EDD39EF1D9E8FEEA__CTOR_OFFSET UNITYSDK_OFFSET(0xA499830)

inline static constexpr unsigned int EDD39EF1D9E8FEEA_TypeDefinitionIndex = 25019;

class EDD39EF1D9E8FEEA : public ::miHoYo::HYG::Network::NetProcessBase
{
public:
	::System::Boolean A99A48057239F2D7; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75, ::System::UInt32 AE26D563E3B1BDCE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + EDD39EF1D9E8FEEA__CTOR_OFFSET))(this, E2A7541B53137C75, AE26D563E3B1BDCE);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDD39EF1D9E8FEEA_ECFE4AE5859A4F4A_OFFSET))(this);
	}

	::System::Boolean A2D124C2500C35C9()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDD39EF1D9E8FEEA_A2D124C2500C35C9_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDD39EF1D9E8FEEA_A4645986C52619C7_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDD39EF1D9E8FEEA_B973BED23CE36160_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDD39EF1D9E8FEEA_FC84FF03317EFF14_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDD39EF1D9E8FEEA_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void EDF43D408FB72684(::System::String* EE796DED5AB247FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EDD39EF1D9E8FEEA_EDF43D408FB72684_OFFSET))(this, EE796DED5AB247FA);
	}
};
