#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/miHoYo/HYG/NoiseLevel.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class NoiseAttenuationCfg; }

#define A78CCF5D1AD72CAB_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0x89AB180)
#define A78CCF5D1AD72CAB_B576EFD62775CD71_OFFSET UNITYSDK_OFFSET(0x89AB620)
#define A78CCF5D1AD72CAB_B7E46F19E703495D_OFFSET UNITYSDK_OFFSET(0x89AB760)
#define A78CCF5D1AD72CAB_BA9412EDA3E02462_OFFSET UNITYSDK_OFFSET(0x89AB030)
#define A78CCF5D1AD72CAB_E5720738A27A8E52_OFFSET UNITYSDK_OFFSET(0x89AB750)
#define A78CCF5D1AD72CAB_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x89AB230)
#define A78CCF5D1AD72CAB_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x89AB580)
#define A78CCF5D1AD72CAB__CTOR_OFFSET UNITYSDK_OFFSET(0x89AB740)

inline static constexpr unsigned int A78CCF5D1AD72CAB_TypeDefinitionIndex = 20017;

class A78CCF5D1AD72CAB : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* B53C2CCAC2A29196; // 0x0
	// static const ::System::String* EA5D8929F192C36E; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseLevel>* EA801DD631F8E40B; // 0x10
	::miHoYo::HYG::NoiseAttenuationCfg* BE9066E2048AFADC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A78CCF5D1AD72CAB__CTOR_OFFSET))(this);
	}

	::System::Boolean BA9412EDA3E02462(::miHoYo::HYG::NoiseLevel B87F71C1D8C0A03E, ::System::Single& A304563C19C0F5A9)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::NoiseLevel, ::System::Single&))((::PBYTE)hIl2Cpp + A78CCF5D1AD72CAB_BA9412EDA3E02462_OFFSET))(this, B87F71C1D8C0A03E, A304563C19C0F5A9);
	}

	::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A78CCF5D1AD72CAB_A8D8632552743CF1_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A78CCF5D1AD72CAB_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A78CCF5D1AD72CAB_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean B576EFD62775CD71(::System::UInt32 E1612334ED2CFE60, ::miHoYo::HYG::NoiseLevel& B87F71C1D8C0A03E)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::NoiseLevel&))((::PBYTE)hIl2Cpp + A78CCF5D1AD72CAB_B576EFD62775CD71_OFFSET))(this, E1612334ED2CFE60, B87F71C1D8C0A03E);
	}

	::miHoYo::HYG::NoiseAttenuationCfg* E5720738A27A8E52()
	{
		return ((::miHoYo::HYG::NoiseAttenuationCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + A78CCF5D1AD72CAB_E5720738A27A8E52_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseLevel>* B7E46F19E703495D()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseLevel>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A78CCF5D1AD72CAB_B7E46F19E703495D_OFFSET))(this);
	}
};
