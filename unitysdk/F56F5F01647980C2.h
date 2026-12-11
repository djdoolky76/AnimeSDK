#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Entities { class InteractiveFurnitureConfig; }

#define F56F5F01647980C2_BA35620DBC73475B_OFFSET UNITYSDK_OFFSET(0xB54DB10)
#define F56F5F01647980C2_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xB54DDA0)
#define F56F5F01647980C2_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB54D850)
#define F56F5F01647980C2_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB54DD00)
#define F56F5F01647980C2__CCTOR_OFFSET UNITYSDK_OFFSET(0xB54DA80)
#define F56F5F01647980C2__CTOR_OFFSET UNITYSDK_OFFSET(0xB54DCF0)

inline static constexpr unsigned int F56F5F01647980C2_TypeDefinitionIndex = 7883;

class F56F5F01647980C2 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_AD6247763D519B83()
	{
		return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(F56F5F01647980C2_TypeDefinitionIndex)->GetStaticField(0xC560, 2);
	}
	// static const ::System::String* ED95C890E3346F4C; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::InteractiveFurnitureConfig*>* F3E3AB9581B22504; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F56F5F01647980C2__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F56F5F01647980C2__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F56F5F01647980C2_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean BA35620DBC73475B(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::InteractiveFurnitureConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::InteractiveFurnitureConfig*&))((::PBYTE)hIl2Cpp + F56F5F01647980C2_BA35620DBC73475B_OFFSET))(this, A798D77589A1327C, F060E33C3417F783);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F56F5F01647980C2_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::InteractiveFurnitureConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::InteractiveFurnitureConfig*&))((::PBYTE)hIl2Cpp + F56F5F01647980C2_E7693FED259C2328_OFFSET))(this, A798D77589A1327C, F060E33C3417F783);
	}
};
