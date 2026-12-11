#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Entities { class InteractiveFurnitureStateMachineConfig; }

#define E5705D82BF1BFDC8_BA35620DBC73475B_OFFSET UNITYSDK_OFFSET(0xB382D60)
#define E5705D82BF1BFDC8_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xB382FE0)
#define E5705D82BF1BFDC8_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB382B30)
#define E5705D82BF1BFDC8_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB382A90)
#define E5705D82BF1BFDC8__CCTOR_OFFSET UNITYSDK_OFFSET(0xB382F50)
#define E5705D82BF1BFDC8__CTOR_OFFSET UNITYSDK_OFFSET(0xB382F40)

inline static constexpr unsigned int E5705D82BF1BFDC8_TypeDefinitionIndex = 7274;

class E5705D82BF1BFDC8 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_AD6247763D519B83()
	{
		return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(E5705D82BF1BFDC8_TypeDefinitionIndex)->GetStaticField(0xC210, 2);
	}
	// static const ::System::String* ED95C890E3346F4C; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::InteractiveFurnitureStateMachineConfig*>* F3E3AB9581B22504; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5705D82BF1BFDC8__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E5705D82BF1BFDC8__CCTOR_OFFSET))();
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5705D82BF1BFDC8_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5705D82BF1BFDC8_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean BA35620DBC73475B(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::InteractiveFurnitureStateMachineConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::InteractiveFurnitureStateMachineConfig*&))((::PBYTE)hIl2Cpp + E5705D82BF1BFDC8_BA35620DBC73475B_OFFSET))(this, A798D77589A1327C, F060E33C3417F783);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::InteractiveFurnitureStateMachineConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::InteractiveFurnitureStateMachineConfig*&))((::PBYTE)hIl2Cpp + E5705D82BF1BFDC8_E7693FED259C2328_OFFSET))(this, A798D77589A1327C, F060E33C3417F783);
	}
};
