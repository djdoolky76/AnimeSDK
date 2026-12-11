#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Network/NetProcessBase.h"

namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG::Network { class NetManager; }

#define A56504FB5C146048_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xCE94730)
#define A56504FB5C146048_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xCE94A40)
#define A56504FB5C146048_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xCE94830)
#define A56504FB5C146048_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xCE94970)
#define A56504FB5C146048_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xCE94740)
#define A56504FB5C146048__CTOR_OFFSET UNITYSDK_OFFSET(0xCE94A10)

inline static constexpr unsigned int A56504FB5C146048_TypeDefinitionIndex = 16578;

class A56504FB5C146048 : public ::miHoYo::HYG::Network::NetProcessBase
{
public:
	::System::Void _ctor(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75, ::System::UInt32 AE26D563E3B1BDCE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + A56504FB5C146048__CTOR_OFFSET))(this, E2A7541B53137C75, AE26D563E3B1BDCE);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56504FB5C146048_A4645986C52619C7_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + A56504FB5C146048_FC84FF03317EFF14_OFFSET))(this);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A56504FB5C146048_ECFE4AE5859A4F4A_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56504FB5C146048_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56504FB5C146048_B973BED23CE36160_OFFSET))(this);
	}
};
