#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class PerformHoldableConfigCollection; }

#define B6E008C28B723C19_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0xABD6A00)
#define B6E008C28B723C19_BF8F54F82EB30E36_OFFSET UNITYSDK_OFFSET(0xABD6BD0)
#define B6E008C28B723C19_E215F0B7C21FFEC1_OFFSET UNITYSDK_OFFSET(0xABD6100)
#define B6E008C28B723C19_E6DB3531AA0133C1_OFFSET UNITYSDK_OFFSET(0xABD64D0)
#define B6E008C28B723C19_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xABD6220)
#define B6E008C28B723C19_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xABD6CF0)
#define B6E008C28B723C19_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xABD6310)
#define B6E008C28B723C19__CTOR_OFFSET UNITYSDK_OFFSET(0xABD6010)

inline static constexpr unsigned int B6E008C28B723C19_TypeDefinitionIndex = 4456;

class B6E008C28B723C19 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* ED95C890E3346F4C; // 0x0
	// static const ::System::String* E0D113D8EF4CE68B; // 0x0
	// static const ::System::String* A9FA82621BA957DA; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::PerformHoldableConfigCollection*>* FC7FE145E0CDEFF2; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* BE00B4D48FE65F6B; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* A69F72F3B5A88CD5; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6E008C28B723C19__CTOR_OFFSET))(this);
	}

	::System::Boolean E215F0B7C21FFEC1(::System::String* BE6607245B615BE9, ::System::UInt32& E1516568979AF6EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + B6E008C28B723C19_E215F0B7C21FFEC1_OFFSET))(this, BE6607245B615BE9, E1516568979AF6EA);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::Entities::PerformHoldableConfigCollection*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::PerformHoldableConfigCollection*&))((::PBYTE)hIl2Cpp + B6E008C28B723C19_E7693FED259C2328_OFFSET))(this, F91819856C862CCF, F060E33C3417F783);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6E008C28B723C19_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void E6DB3531AA0133C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6E008C28B723C19_E6DB3531AA0133C1_OFFSET))(this);
	}

	::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6E008C28B723C19_A8D8632552743CF1_OFFSET))(this);
	}

	::System::Boolean BF8F54F82EB30E36(::System::UInt32 B5AA197C3C66E238, ::System::UInt32& E9B04018D9D8BCEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + B6E008C28B723C19_BF8F54F82EB30E36_OFFSET))(this, B5AA197C3C66E238, E9B04018D9D8BCEC);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6E008C28B723C19_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
