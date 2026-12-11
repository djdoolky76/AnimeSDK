#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class LoadValueCfg; }

#define A87383A92D47440E_B4CB0FC52D1B9D01_OFFSET UNITYSDK_OFFSET(0xB829AF0)
#define A87383A92D47440E_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB829A50)
#define A87383A92D47440E_F77871B1A5232FFE_OFFSET UNITYSDK_OFFSET(0xB829ED0)
#define A87383A92D47440E_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB829E30)
#define A87383A92D47440E_F98DF933F271D0C6_OFFSET UNITYSDK_OFFSET(0xB82A020)
#define A87383A92D47440E__CTOR_OFFSET UNITYSDK_OFFSET(0xB82A030)

inline static constexpr unsigned int A87383A92D47440E_TypeDefinitionIndex = 9059;

class A87383A92D47440E : public ::miHoYo::HYG::GlobalManager
{
public:
	// static const ::System::String* A0B8B5E77F701415; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::LoadValueCfg*>*>* AB1B5F4BA2D74FB6; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A87383A92D47440E__CTOR_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A87383A92D47440E_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void B4CB0FC52D1B9D01()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A87383A92D47440E_B4CB0FC52D1B9D01_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A87383A92D47440E_F86C5D467503C278_OFFSET))(this);
	}

	::System::Boolean F77871B1A5232FFE(::System::UInt32 A798D77589A1327C, ::System::UInt32 E6278FC1851FE25D, ::System::Single& F8F66153C3DD5A32)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Single&))((::PBYTE)hIl2Cpp + A87383A92D47440E_F77871B1A5232FFE_OFFSET))(this, A798D77589A1327C, E6278FC1851FE25D, F8F66153C3DD5A32);
	}

	::System::Void F98DF933F271D0C6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A87383A92D47440E_F98DF933F271D0C6_OFFSET))(this);
	}
};
