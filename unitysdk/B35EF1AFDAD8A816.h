#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F2D93D15ECA0F9C2.h"

namespace Proto { class SyncItemShowoffRecordNotify; }
namespace Proto { class UpdateItemShowOffRsp; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define B35EF1AFDAD8A816_B136C6095A1495B4_OFFSET UNITYSDK_OFFSET(0xAC4A430)
#define B35EF1AFDAD8A816_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0xAC497E0)
#define B35EF1AFDAD8A816_E4C8C4E3B8FA7509_OFFSET UNITYSDK_OFFSET(0xAC49E10)
#define B35EF1AFDAD8A816_ECA06A355379DA9A_OFFSET UNITYSDK_OFFSET(0xAC49A70)
#define B35EF1AFDAD8A816_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0xAC4A0E0)
#define B35EF1AFDAD8A816_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xAC49740)
#define B35EF1AFDAD8A816_F4C91925379F6886_OFFSET UNITYSDK_OFFSET(0xAC4A690)
#define B35EF1AFDAD8A816_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAC4A7B0)
#define B35EF1AFDAD8A816_FB84ED3586F32B24_OFFSET UNITYSDK_OFFSET(0xAC4A420)
#define B35EF1AFDAD8A816__CTOR_OFFSET UNITYSDK_OFFSET(0xAC4A370)

inline static constexpr unsigned int B35EF1AFDAD8A816_TypeDefinitionIndex = 4621;

class B35EF1AFDAD8A816 : public ::F2D93D15ECA0F9C2
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* F607C71D405B690B; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* BD230EAC640DB73B; // 0x18
	::System::Boolean E391B9651AA77AF5; // 0x20
	::System::Boolean E6A64E700B218ECB; // 0x21

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B35EF1AFDAD8A816__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B35EF1AFDAD8A816_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void ECA06A355379DA9A(::Proto::UpdateItemShowOffRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::UpdateItemShowOffRsp*))((::PBYTE)hIl2Cpp + B35EF1AFDAD8A816_ECA06A355379DA9A_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void E4C8C4E3B8FA7509(::Proto::SyncItemShowoffRecordNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SyncItemShowoffRecordNotify*))((::PBYTE)hIl2Cpp + B35EF1AFDAD8A816_E4C8C4E3B8FA7509_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B35EF1AFDAD8A816_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B35EF1AFDAD8A816_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::Boolean FB84ED3586F32B24()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B35EF1AFDAD8A816_FB84ED3586F32B24_OFFSET))(this);
	}

	::System::Boolean B136C6095A1495B4(::System::UInt32 A772B446D3E68EC5, ::System::UInt32 BE9DCBDC2AB27370)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + B35EF1AFDAD8A816_B136C6095A1495B4_OFFSET))(this, A772B446D3E68EC5, BE9DCBDC2AB27370);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B35EF1AFDAD8A816_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::UInt32 F4C91925379F6886(::System::UInt32 A772B446D3E68EC5, ::System::UInt32 BE9DCBDC2AB27370)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + B35EF1AFDAD8A816_F4C91925379F6886_OFFSET))(this, A772B446D3E68EC5, BE9DCBDC2AB27370);
	}
};
