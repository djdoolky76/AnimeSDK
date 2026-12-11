#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class AvatarBuffChangeNotify; }
namespace Proto { class EatFoodBuffNotify; }
namespace Proto { class GiveFoodBuffNotify; }
namespace Proto { class StaminaChangeNotify; }

#define E64333DF9CD03945_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xB30FC00)
#define E64333DF9CD03945_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0xB30F660)
#define E64333DF9CD03945_B52019746288B5CC_OFFSET UNITYSDK_OFFSET(0xB30FAA0)
#define E64333DF9CD03945_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB30EDA0)
#define E64333DF9CD03945_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xB30FC10)
#define E64333DF9CD03945_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xB30F5B0)
#define E64333DF9CD03945_EA4EE9BA576FD8B0_OFFSET UNITYSDK_OFFSET(0xB30F4F0)
#define E64333DF9CD03945_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0xB30EE50)
#define E64333DF9CD03945_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xB30F450)
#define E64333DF9CD03945_F4094085D12CD6E6_OFFSET UNITYSDK_OFFSET(0xB30F290)
#define E64333DF9CD03945_F7772BD515067637_OFFSET UNITYSDK_OFFSET(0xB30FB40)
#define E64333DF9CD03945_FDEEDF3CA91EC02B_OFFSET UNITYSDK_OFFSET(0xB30FC20)
#define E64333DF9CD03945__CTOR_OFFSET UNITYSDK_OFFSET(0xB30FDF0)

inline static constexpr unsigned int E64333DF9CD03945_TypeDefinitionIndex = 7118;

class E64333DF9CD03945 : public ::miHoYo::HYG::BaseModule
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E64333DF9CD03945__CTOR_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E64333DF9CD03945_E01ABC239F0E88C1_OFFSET))(this);
	}

	static ::System::Void F4094085D12CD6E6(::System::UInt32 F8E7578B494207E8, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* BA5EA6B049C00E87)
	{
		return ((::System::Void(*)(::System::UInt32, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + E64333DF9CD03945_F4094085D12CD6E6_OFFSET))(F8E7578B494207E8, BA5EA6B049C00E87);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E64333DF9CD03945_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E64333DF9CD03945_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::Void EA4EE9BA576FD8B0(::Proto::EatFoodBuffNotify* ABC973FDA1E77AF9)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::EatFoodBuffNotify*))((::PBYTE)hIl2Cpp + E64333DF9CD03945_EA4EE9BA576FD8B0_OFFSET))(this, ABC973FDA1E77AF9);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E64333DF9CD03945_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void B52019746288B5CC(::Proto::AvatarBuffChangeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AvatarBuffChangeNotify*))((::PBYTE)hIl2Cpp + E64333DF9CD03945_B52019746288B5CC_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F7772BD515067637(::Proto::GiveFoodBuffNotify* ABC973FDA1E77AF9)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GiveFoodBuffNotify*))((::PBYTE)hIl2Cpp + E64333DF9CD03945_F7772BD515067637_OFFSET))(this, ABC973FDA1E77AF9);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E64333DF9CD03945_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E64333DF9CD03945_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E64333DF9CD03945_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Void FDEEDF3CA91EC02B(::Proto::StaminaChangeNotify* ABC973FDA1E77AF9)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StaminaChangeNotify*))((::PBYTE)hIl2Cpp + E64333DF9CD03945_FDEEDF3CA91EC02B_OFFSET))(this, ABC973FDA1E77AF9);
	}
};
