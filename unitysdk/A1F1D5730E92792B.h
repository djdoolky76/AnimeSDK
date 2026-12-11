#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcLivingState.h"
#include "unitysdk/miHoYo/HYG/WorldLockData/DynamicNpcSetSource.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A1F1D5730E92792B_B1819CD7E3B5EF12_OFFSET UNITYSDK_OFFSET(0xAC61AF0)
#define A1F1D5730E92792B_B1AAE0818C1FD377_OFFSET UNITYSDK_OFFSET(0xAC61BD0)
#define A1F1D5730E92792B_B3BB330C536DB149_OFFSET UNITYSDK_OFFSET(0xAC61850)
#define A1F1D5730E92792B_EAE857F07D51738D_OFFSET UNITYSDK_OFFSET(0xAC619A0)
#define A1F1D5730E92792B__CTOR_OFFSET UNITYSDK_OFFSET(0xAC61840)

inline static constexpr unsigned int A1F1D5730E92792B_TypeDefinitionIndex = 4690;

class A1F1D5730E92792B : public ::miHoYo::HYG::WorldLockData::DynamicNpcSetSource
{
public:
	::System::Action_2<::System::UInt32, ::System::Boolean>* F544CAFE00424292; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1F1D5730E92792B__CTOR_OFFSET))(this);
	}

	::System::Void B3BB330C536DB149(::System::Action_2<::System::UInt32, ::System::Boolean>* A150981F2E0B5536)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + A1F1D5730E92792B_B3BB330C536DB149_OFFSET))(this, A150981F2E0B5536);
	}

	::System::Void EAE857F07D51738D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1F1D5730E92792B_EAE857F07D51738D_OFFSET))(this);
	}

	::System::Void B1819CD7E3B5EF12(::System::UInt32 B5E838D11F7E6DA5, ::Proto::NpcLivingState FF2A715A4DACEA3A)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::NpcLivingState))((::PBYTE)hIl2Cpp + A1F1D5730E92792B_B1819CD7E3B5EF12_OFFSET))(this, B5E838D11F7E6DA5, FF2A715A4DACEA3A);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* B1AAE0818C1FD377()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A1F1D5730E92792B_B1AAE0818C1FD377_OFFSET))(this);
	}
};
