#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class HoldableCrowdBudgetConfig; }

#define AB83A707D0D76E3D_A80A67A4AF814F35_OFFSET UNITYSDK_OFFSET(0xCA945A0)
#define AB83A707D0D76E3D_ADD0A5DFD12A8DCF_OFFSET UNITYSDK_OFFSET(0xCA94340)
#define AB83A707D0D76E3D_AF6EBBD0EC1D938C_OFFSET UNITYSDK_OFFSET(0xCA947C0)
#define AB83A707D0D76E3D_BF2FB40B8621A5F4_OFFSET UNITYSDK_OFFSET(0xCA94460)
#define AB83A707D0D76E3D_E2532A7520DCB91E_OFFSET UNITYSDK_OFFSET(0xCA94570)
#define AB83A707D0D76E3D_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xCA94CA0)
#define AB83A707D0D76E3D_E8D6728B7E19EE24_OFFSET UNITYSDK_OFFSET(0xCA94AA0)
#define AB83A707D0D76E3D_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCA94AE0)
#define AB83A707D0D76E3D_F03EDB0B8522C52B_OFFSET UNITYSDK_OFFSET(0xCA945D0)
#define AB83A707D0D76E3D_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCA94720)
#define AB83A707D0D76E3D__CTOR_OFFSET UNITYSDK_OFFSET(0xCA94AD0)

inline static constexpr unsigned int AB83A707D0D76E3D_TypeDefinitionIndex = 1574;

class AB83A707D0D76E3D : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::HoldableCrowdBudgetConfig*>* F3E3AB9581B22504; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB83A707D0D76E3D__CTOR_OFFSET))(this);
	}

	::System::Boolean ADD0A5DFD12A8DCF(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AB83A707D0D76E3D_ADD0A5DFD12A8DCF_OFFSET))(this, A798D77589A1327C);
	}

	::System::Single BF2FB40B8621A5F4(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AB83A707D0D76E3D_BF2FB40B8621A5F4_OFFSET))(this, A798D77589A1327C);
	}

	static ::AB83A707D0D76E3D* F03EDB0B8522C52B()
	{
		return ((::AB83A707D0D76E3D*(*)())((::PBYTE)hIl2Cpp + AB83A707D0D76E3D_F03EDB0B8522C52B_OFFSET))();
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB83A707D0D76E3D_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	static ::System::Single AF6EBBD0EC1D938C(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Single(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AB83A707D0D76E3D_AF6EBBD0EC1D938C_OFFSET))(EE32B1CCBFAD5A5B);
	}

	static ::System::Single E8D6728B7E19EE24()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + AB83A707D0D76E3D_E8D6728B7E19EE24_OFFSET))();
	}

	static ::System::Single A80A67A4AF814F35()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + AB83A707D0D76E3D_A80A67A4AF814F35_OFFSET))();
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB83A707D0D76E3D_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::HoldableCrowdBudgetConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::HoldableCrowdBudgetConfig*&))((::PBYTE)hIl2Cpp + AB83A707D0D76E3D_E7693FED259C2328_OFFSET))(this, A798D77589A1327C, F060E33C3417F783);
	}

	static ::System::Single E2532A7520DCB91E()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + AB83A707D0D76E3D_E2532A7520DCB91E_OFFSET))();
	}
};
