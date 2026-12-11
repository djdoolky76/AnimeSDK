#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Network/NetProcessBase.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG::Network { class NetManager; }

#define E06F21AF1A2DD011_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xC012AF0)
#define E06F21AF1A2DD011_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xC012610)
#define E06F21AF1A2DD011_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xC012930)
#define E06F21AF1A2DD011_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xC0123F0)
#define E06F21AF1A2DD011_F88A62E608620165_OFFSET UNITYSDK_OFFSET(0xC012490)
#define E06F21AF1A2DD011_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xC012A00)
#define E06F21AF1A2DD011__CTOR_OFFSET UNITYSDK_OFFSET(0xC0129D0)

inline static constexpr unsigned int E06F21AF1A2DD011_TypeDefinitionIndex = 11289;

class E06F21AF1A2DD011 : public ::miHoYo::HYG::Network::NetProcessBase
{
public:
	::System::Boolean A6B4BCA1B1AF247D; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75, ::System::UInt32 AE26D563E3B1BDCE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + E06F21AF1A2DD011__CTOR_OFFSET))(this, E2A7541B53137C75, AE26D563E3B1BDCE);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E06F21AF1A2DD011_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void F88A62E608620165(::System::String* EE796DED5AB247FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E06F21AF1A2DD011_F88A62E608620165_OFFSET))(this, EE796DED5AB247FA);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E06F21AF1A2DD011_B973BED23CE36160_OFFSET))(this);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E06F21AF1A2DD011_ECFE4AE5859A4F4A_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + E06F21AF1A2DD011_FC84FF03317EFF14_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E06F21AF1A2DD011_A4645986C52619C7_OFFSET))(this);
	}
};
