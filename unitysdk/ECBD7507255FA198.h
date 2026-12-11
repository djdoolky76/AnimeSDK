#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/miHoYo/HYG/Network/NetProcessBase.h"

class A4109F9A56416718;
namespace Proto { class RegionInfo; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG { class GameConfig; }
namespace miHoYo::HYG::Network { class NetManager; }
namespace miHoYo::HYG::Network { class ServerConfigAddress; }

#define ECBD7507255FA198_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0x8A68C00)
#define ECBD7507255FA198_AA7DC26F35C90418_OFFSET UNITYSDK_OFFSET(0x8A688C0)
#define ECBD7507255FA198_AEC99C1B57126BA1_OFFSET UNITYSDK_OFFSET(0x8A68E00)
#define ECBD7507255FA198_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0x8A68D00)
#define ECBD7507255FA198_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0x8A68B30)
#define ECBD7507255FA198_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0x8A689C0)
#define ECBD7507255FA198_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0x8A68C10)
#define ECBD7507255FA198__CTOR_OFFSET UNITYSDK_OFFSET(0x8A68AF0)

inline static constexpr unsigned int ECBD7507255FA198_TypeDefinitionIndex = 20311;

class ECBD7507255FA198 : public ::miHoYo::HYG::Network::NetProcessBase
{
public:
	// static const ::System::Single F9C73D5D1AF01099; // 0x0
	// static const ::System::Int32 BD3D5912C4028456 = 0x3; // 0x0
	// static const ::System::Int32 EDD059C0CCD9898F = 0x2; // 0x0
	// static const ::System::Single BE3EA5EA63B88FBD; // 0x0
	::System::String* BD734AF25CDFF401; // 0x40
	::A4109F9A56416718* A70F034E0B730A85; // 0x48
	::HYGProtoTool::ProtoRef_1<::Proto::RegionInfo*> A6A83D869FDEAA29; // 0x50
	::System::Byte _padding0[0x8];
	::miHoYo::HYG::GameConfig* E00F8130F0D34490; // 0x60
	::System::Boolean F7A749FD4728D36A; // 0x68
	::System::Boolean F8E97F8B4521C2BD; // 0x69

	::System::Void _ctor(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75, ::System::UInt32 AE26D563E3B1BDCE, ::miHoYo::HYG::GameConfig* FD170A3BB1D05519, ::System::String* B784CBB317B017C8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*, ::System::UInt32, ::miHoYo::HYG::GameConfig*, ::System::String*))((::PBYTE)hIl2Cpp + ECBD7507255FA198__CTOR_OFFSET))(this, E2A7541B53137C75, AE26D563E3B1BDCE, FD170A3BB1D05519, B784CBB317B017C8);
	}

	::System::Collections::IEnumerator* AA7DC26F35C90418(::miHoYo::HYG::Network::ServerConfigAddress* A222199C001ABD4D)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::miHoYo::HYG::Network::ServerConfigAddress*))((::PBYTE)hIl2Cpp + ECBD7507255FA198_AA7DC26F35C90418_OFFSET))(this, A222199C001ABD4D);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBD7507255FA198_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBD7507255FA198_ECFE4AE5859A4F4A_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBD7507255FA198_A4645986C52619C7_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBD7507255FA198_FC84FF03317EFF14_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBD7507255FA198_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void AEC99C1B57126BA1(::System::String* BE8EE9CDCBF9FD1D)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ECBD7507255FA198_AEC99C1B57126BA1_OFFSET))(this, BE8EE9CDCBF9FD1D);
	}
};
