#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace Proto { class NpcTrackerClearTopicNotify; }
namespace Proto { class NpcTrackerClearTopicRsp; }
namespace Proto { class NpcTrackerTopicAddNotify; }
namespace Proto { class WorldAllDataNotify; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A1309BC8AAF9ED1F_A2F8E023A75ECA5E_OFFSET UNITYSDK_OFFSET(0xC491500)
#define A1309BC8AAF9ED1F_AA67D8CBEFAB7804_OFFSET UNITYSDK_OFFSET(0xC4907A0)
#define A1309BC8AAF9ED1F_AB83E32EF2048360_OFFSET UNITYSDK_OFFSET(0xC490500)
#define A1309BC8AAF9ED1F_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xC4910D0)
#define A1309BC8AAF9ED1F_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0xC490D90)
#define A1309BC8AAF9ED1F_B4A5965E4400FE62_OFFSET UNITYSDK_OFFSET(0xC491330)
#define A1309BC8AAF9ED1F_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xC490970)
#define A1309BC8AAF9ED1F_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xC4904F0)
#define A1309BC8AAF9ED1F_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xC491210)
#define A1309BC8AAF9ED1F_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0xC490A20)
#define A1309BC8AAF9ED1F_EEE9B347D4C12B47_OFFSET UNITYSDK_OFFSET(0xC4902A0)
#define A1309BC8AAF9ED1F_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xC4915F0)
#define A1309BC8AAF9ED1F_F5F5AACFF8FEAF11_OFFSET UNITYSDK_OFFSET(0xC4903D0)
#define A1309BC8AAF9ED1F_FCFFABB79FF607BB_OFFSET UNITYSDK_OFFSET(0xC4910E0)
#define A1309BC8AAF9ED1F__CTOR_OFFSET UNITYSDK_OFFSET(0xC490270)

inline static constexpr unsigned int A1309BC8AAF9ED1F_TypeDefinitionIndex = 13014;

class A1309BC8AAF9ED1F : public ::miHoYo::HYG::BaseModule
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* E854B03B1AECBF16; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1309BC8AAF9ED1F__CTOR_OFFSET))(this);
	}

	::System::Void EEE9B347D4C12B47()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1309BC8AAF9ED1F_EEE9B347D4C12B47_OFFSET))(this);
	}

	::System::Void F5F5AACFF8FEAF11()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1309BC8AAF9ED1F_F5F5AACFF8FEAF11_OFFSET))(this);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1309BC8AAF9ED1F_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void AB83E32EF2048360(::Proto::WorldAllDataNotify* F7F5C15732A7B3D1)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldAllDataNotify*))((::PBYTE)hIl2Cpp + A1309BC8AAF9ED1F_AB83E32EF2048360_OFFSET))(this, F7F5C15732A7B3D1);
	}

	::System::Void AA67D8CBEFAB7804(::Proto::NpcTrackerTopicAddNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerTopicAddNotify*))((::PBYTE)hIl2Cpp + A1309BC8AAF9ED1F_AA67D8CBEFAB7804_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1309BC8AAF9ED1F_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1309BC8AAF9ED1F_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1309BC8AAF9ED1F_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* FCFFABB79FF607BB(::System::UInt32 B22CDA20F9DD3C0F)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A1309BC8AAF9ED1F_FCFFABB79FF607BB_OFFSET))(this, B22CDA20F9DD3C0F);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1309BC8AAF9ED1F_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1309BC8AAF9ED1F_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void B4A5965E4400FE62(::Proto::NpcTrackerClearTopicNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerClearTopicNotify*))((::PBYTE)hIl2Cpp + A1309BC8AAF9ED1F_B4A5965E4400FE62_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void A2F8E023A75ECA5E(::Proto::NpcTrackerClearTopicRsp* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerClearTopicRsp*))((::PBYTE)hIl2Cpp + A1309BC8AAF9ED1F_A2F8E023A75ECA5E_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A1309BC8AAF9ED1F_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}
};
