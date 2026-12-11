#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class TutorialIdSelector; }

#define AD1FD57DD180EA62_A5176231C5F816AD_OFFSET UNITYSDK_OFFSET(0xC659530)
#define AD1FD57DD180EA62_A6BB25AEDFD8C494_OFFSET UNITYSDK_OFFSET(0xC659200)
#define AD1FD57DD180EA62_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xC659400)
#define AD1FD57DD180EA62_BACB217FE9FAA818_OFFSET UNITYSDK_OFFSET(0xC658E70)
#define AD1FD57DD180EA62_BD1EBAF91C313FF7_OFFSET UNITYSDK_OFFSET(0xC658F70)
#define AD1FD57DD180EA62_F425DD0C157A7E4C_OFFSET UNITYSDK_OFFSET(0xC659350)
#define AD1FD57DD180EA62_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xC6590C0)
#define AD1FD57DD180EA62_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xC658E60)
#define AD1FD57DD180EA62__CTOR_OFFSET UNITYSDK_OFFSET(0xC659360)

inline static constexpr unsigned int AD1FD57DD180EA62_TypeDefinitionIndex = 13635;

class AD1FD57DD180EA62 : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialIdSelector*>* F2ADE7643E8DDD46; // 0x20
	::miHoYo::HYG::InteractionManager_InteractShowType F499E4AEB84D467D; // 0x28
	::System::Int32 B48A8BF5F069C5CD; // 0x2C
	::System::Int32 FA901295555688C3; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD1FD57DD180EA62__CTOR_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + AD1FD57DD180EA62_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BACB217FE9FAA818(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::InteractionManager_InteractShowType E6898EFA8F58CC6B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::InteractionManager_InteractShowType))((::PBYTE)hIl2Cpp + AD1FD57DD180EA62_BACB217FE9FAA818_OFFSET))(this, A798D77589A1327C, E6898EFA8F58CC6B);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD1FD57DD180EA62_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void A6BB25AEDFD8C494()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD1FD57DD180EA62_A6BB25AEDFD8C494_OFFSET))(this);
	}

	::System::Void F425DD0C157A7E4C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD1FD57DD180EA62_F425DD0C157A7E4C_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + AD1FD57DD180EA62_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Boolean BD1EBAF91C313FF7(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AD1FD57DD180EA62_BD1EBAF91C313FF7_OFFSET))(this, A798D77589A1327C);
	}

	::System::Void A5176231C5F816AD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD1FD57DD180EA62_A5176231C5F816AD_OFFSET))(this);
	}
};
