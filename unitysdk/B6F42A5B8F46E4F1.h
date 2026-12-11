#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class ConstellationSlotConfig; }

#define B6F42A5B8F46E4F1_E4389C1B3053126D_OFFSET UNITYSDK_OFFSET(0xA9BCE20)
#define B6F42A5B8F46E4F1_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xA9BCCE0)
#define B6F42A5B8F46E4F1_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA9BCEE0)
#define B6F42A5B8F46E4F1_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA9BCE30)
#define B6F42A5B8F46E4F1__CTOR_OFFSET UNITYSDK_OFFSET(0xA9BCED0)

inline static constexpr unsigned int B6F42A5B8F46E4F1_TypeDefinitionIndex = 439;

class B6F42A5B8F46E4F1 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ConstellationSlotConfig*>* F3E3AB9581B22504; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6F42A5B8F46E4F1__CTOR_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::Int32 ECA37EE6E340211F, ::miHoYo::HYG::Entities::ConstellationSlotConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Entities::ConstellationSlotConfig*&))((::PBYTE)hIl2Cpp + B6F42A5B8F46E4F1_E7693FED259C2328_OFFSET))(this, ECA37EE6E340211F, F060E33C3417F783);
	}

	::System::Int32 E4389C1B3053126D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B6F42A5B8F46E4F1_E4389C1B3053126D_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6F42A5B8F46E4F1_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6F42A5B8F46E4F1_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
