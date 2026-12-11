#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E1707F8DE9157401.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Performance { class CfgPerformJumper; }

#define A484BC105A0ABC02_B6D7BD3620B4126A_OFFSET UNITYSDK_OFFSET(0xD2C0390)
#define A484BC105A0ABC02_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xD2C0480)
#define A484BC105A0ABC02_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xD2BF990)
#define A484BC105A0ABC02_B7F84C153811110C_OFFSET UNITYSDK_OFFSET(0xD2BF980)
#define A484BC105A0ABC02_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xD2C03A0)
#define A484BC105A0ABC02_E7664751FBD1B55C_OFFSET UNITYSDK_OFFSET(0xD2C02F0)
#define A484BC105A0ABC02_EDF07327B2494ED7_OFFSET UNITYSDK_OFFSET(0xD2C03B0)
#define A484BC105A0ABC02_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xD2BFD50)
#define A484BC105A0ABC02__CTOR_OFFSET UNITYSDK_OFFSET(0xD2BFD40)

inline static constexpr unsigned int A484BC105A0ABC02_TypeDefinitionIndex = 17903;

class A484BC105A0ABC02 : public ::E1707F8DE9157401
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt64>* F2E203B2345A65A5; // 0x40
	::miHoYo::HYG::Performance::CfgPerformJumper* A3BB5A6138E141F5; // 0x48
	::System::UInt64 B214155C097AB644; // 0x50

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformJumper* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformJumper*))((::PBYTE)hIl2Cpp + A484BC105A0ABC02__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void B7F84C153811110C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A484BC105A0ABC02_B7F84C153811110C_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A484BC105A0ABC02_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A484BC105A0ABC02_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void E7664751FBD1B55C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A484BC105A0ABC02_E7664751FBD1B55C_OFFSET))(this);
	}

	::System::Void B6D7BD3620B4126A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A484BC105A0ABC02_B6D7BD3620B4126A_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A484BC105A0ABC02_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void EDF07327B2494ED7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A484BC105A0ABC02_EDF07327B2494ED7_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A484BC105A0ABC02_B733EEAA29E5306F_OFFSET))(this);
	}
};
