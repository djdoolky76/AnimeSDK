#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E1707F8DE9157401.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class CfgPerformSelector; }

#define FAC1B133DD763EAA_B6D7BD3620B4126A_OFFSET UNITYSDK_OFFSET(0xB9A8660)
#define FAC1B133DD763EAA_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xB9A86F0)
#define FAC1B133DD763EAA_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xB9A86E0)
#define FAC1B133DD763EAA_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xB9A8AC0)
#define FAC1B133DD763EAA_E5BADBDE66334C33_OFFSET UNITYSDK_OFFSET(0xB9A87E0)
#define FAC1B133DD763EAA_EDF07327B2494ED7_OFFSET UNITYSDK_OFFSET(0xB9A89D0)
#define FAC1B133DD763EAA_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xB9A86D0)
#define FAC1B133DD763EAA__CTOR_OFFSET UNITYSDK_OFFSET(0xB9A8670)

inline static constexpr unsigned int FAC1B133DD763EAA_TypeDefinitionIndex = 1014;

class FAC1B133DD763EAA : public ::E1707F8DE9157401
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* F2C1F3829FE32E0A; // 0x40
	::miHoYo::HYG::Performance::CfgPerformSelector* A3BB5A6138E141F5; // 0x48

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformSelector* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformSelector*))((::PBYTE)hIl2Cpp + FAC1B133DD763EAA__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void B6D7BD3620B4126A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAC1B133DD763EAA_B6D7BD3620B4126A_OFFSET))(this);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAC1B133DD763EAA_F062A72C76D23DBA_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAC1B133DD763EAA_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAC1B133DD763EAA_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::UInt64 E5BADBDE66334C33(::System::Boolean BBBE012C6449CAD7)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAC1B133DD763EAA_E5BADBDE66334C33_OFFSET))(this, BBBE012C6449CAD7);
	}

	::System::Void EDF07327B2494ED7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAC1B133DD763EAA_EDF07327B2494ED7_OFFSET))(this);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAC1B133DD763EAA_E0E017132A3AE99D_OFFSET))(this);
	}
};
