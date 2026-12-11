#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class ReactionHoldableConfig; }

#define F5FC41F19F03DD06_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0xA4EE3D0)
#define F5FC41F19F03DD06_E6DB3531AA0133C1_OFFSET UNITYSDK_OFFSET(0xA4EE0B0)
#define F5FC41F19F03DD06_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xA4EE4E0)
#define F5FC41F19F03DD06_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA4EE5D0)
#define F5FC41F19F03DD06_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA4EDFA0)
#define F5FC41F19F03DD06__CTOR_OFFSET UNITYSDK_OFFSET(0xA4EE370)

inline static constexpr unsigned int F5FC41F19F03DD06_TypeDefinitionIndex = 25150;

class F5FC41F19F03DD06 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* ED95C890E3346F4C; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::ReactionHoldableConfig*>* FC7FE145E0CDEFF2; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5FC41F19F03DD06__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5FC41F19F03DD06_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void E6DB3531AA0133C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5FC41F19F03DD06_E6DB3531AA0133C1_OFFSET))(this);
	}

	::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5FC41F19F03DD06_A8D8632552743CF1_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::Entities::ReactionHoldableConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::ReactionHoldableConfig*&))((::PBYTE)hIl2Cpp + F5FC41F19F03DD06_E7693FED259C2328_OFFSET))(this, F91819856C862CCF, F060E33C3417F783);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5FC41F19F03DD06_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
