#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Network/NetProcessBase.h"
#include "unitysdk/miHoYo/HYG/MtrTriggerScene.h"

namespace Google::Protobuf { class ByteString; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ConfigDispatchUrl; }
namespace miHoYo::HYG { class GameConfig; }
namespace miHoYo::HYG::Network { class NetManager; }

#define AB599155463F75C6_A373FDB03F568E1A_OFFSET UNITYSDK_OFFSET(0xC839B00)
#define AB599155463F75C6_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xC8391F0)
#define AB599155463F75C6_B1303225A39C735C_OFFSET UNITYSDK_OFFSET(0xC83A8D0)
#define AB599155463F75C6_B6237D8F8703CC12_OFFSET UNITYSDK_OFFSET(0xC83A750)
#define AB599155463F75C6_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xC8399C0)
#define AB599155463F75C6_E268F933EC1BFAA8_OFFSET UNITYSDK_OFFSET(0xC839070)
#define AB599155463F75C6_E27C18EF6265769E_OFFSET UNITYSDK_OFFSET(0xC8393F0)
#define AB599155463F75C6_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xC83A620)
#define AB599155463F75C6_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xC838F90)
#define AB599155463F75C6_F1B08D76C133239B_OFFSET UNITYSDK_OFFSET(0xC8392F0)
#define AB599155463F75C6_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xC839200)
#define AB599155463F75C6__CTOR_OFFSET UNITYSDK_OFFSET(0xC83A710)

inline static constexpr unsigned int AB599155463F75C6_TypeDefinitionIndex = 14495;

class AB599155463F75C6 : public ::miHoYo::HYG::Network::NetProcessBase
{
public:
	// static const ::System::Single F9C73D5D1AF01099; // 0x0
	// static const ::System::Int32 BD3D5912C4028456 = 0x3; // 0x0
	// static const ::System::Single BE3EA5EA63B88FBD; // 0x0
	::miHoYo::HYG::Network::NetProcessBase* B7CCC7EBF30EBF9E; // 0x40
	::miHoYo::HYG::GameConfig* E00F8130F0D34490; // 0x48
	::System::Boolean F8E97F8B4521C2BD; // 0x50
	::System::Boolean E43FD81F8C32D7CC; // 0x51
	::System::Boolean A7A3EF864DEBCEDA; // 0x52

	::System::Void _ctor(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75, ::System::UInt32 AE26D563E3B1BDCE, ::miHoYo::HYG::GameConfig* FD170A3BB1D05519, ::System::Boolean F685CD4EBB36BEA1, ::System::Boolean B90423F7D588DF54)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*, ::System::UInt32, ::miHoYo::HYG::GameConfig*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AB599155463F75C6__CTOR_OFFSET))(this, E2A7541B53137C75, AE26D563E3B1BDCE, FD170A3BB1D05519, F685CD4EBB36BEA1, B90423F7D588DF54);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB599155463F75C6_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Boolean E268F933EC1BFAA8()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AB599155463F75C6_E268F933EC1BFAA8_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB599155463F75C6_A4645986C52619C7_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AB599155463F75C6_FC84FF03317EFF14_OFFSET))(this);
	}

	::System::Collections::IEnumerator* F1B08D76C133239B(::miHoYo::HYG::ConfigDispatchUrl* F19D7CFE89714301)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::miHoYo::HYG::ConfigDispatchUrl*))((::PBYTE)hIl2Cpp + AB599155463F75C6_F1B08D76C133239B_OFFSET))(this, F19D7CFE89714301);
	}

	::System::Boolean E27C18EF6265769E(::Google::Protobuf::ByteString* E660328B60F6370A, ::Il2CppArray<::System::Byte>* A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::ByteString*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AB599155463F75C6_E27C18EF6265769E_OFFSET))(this, E660328B60F6370A, A4976DFCF4542F84);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB599155463F75C6_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void A373FDB03F568E1A(::System::String* BE8EE9CDCBF9FD1D)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AB599155463F75C6_A373FDB03F568E1A_OFFSET))(this, BE8EE9CDCBF9FD1D);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AB599155463F75C6_ECFE4AE5859A4F4A_OFFSET))(this);
	}

	static ::System::Void B6237D8F8703CC12(::System::Collections::Generic::List_1<::miHoYo::HYG::ConfigDispatchUrl*>* A628E9EE4299F7B0)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::ConfigDispatchUrl*>*))((::PBYTE)hIl2Cpp + AB599155463F75C6_B6237D8F8703CC12_OFFSET))(A628E9EE4299F7B0);
	}

	static ::System::Void B1303225A39C735C(::System::String* E06E84F4F9521949, ::miHoYo::HYG::MtrTriggerScene E15E6FFE3340D730)
	{
		return ((::System::Void(*)(::System::String*, ::miHoYo::HYG::MtrTriggerScene))((::PBYTE)hIl2Cpp + AB599155463F75C6_B1303225A39C735C_OFFSET))(E06E84F4F9521949, E15E6FFE3340D730);
	}
};
