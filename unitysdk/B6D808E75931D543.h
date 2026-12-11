#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B58DE9FA35FE0281.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityManager; }
namespace miHoYo::HYG::UGC::Region { class Region; }

#define B6D808E75931D543_A56D8EF1F89AAC0F_OFFSET UNITYSDK_OFFSET(0xB811CC0)
#define B6D808E75931D543_A8E0DF083F6E26AA_OFFSET UNITYSDK_OFFSET(0xB812790)
#define B6D808E75931D543_B3141CF1B294F4D7_OFFSET UNITYSDK_OFFSET(0xB811560)
#define B6D808E75931D543_B3C5B1966074001A_OFFSET UNITYSDK_OFFSET(0xB8128D0)
#define B6D808E75931D543_E7435215AE3112D2_OFFSET UNITYSDK_OFFSET(0xB812BD0)
#define B6D808E75931D543_F0659333136D8B4F_OFFSET UNITYSDK_OFFSET(0xB811A80)
#define B6D808E75931D543_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xB811DA0)
#define B6D808E75931D543_F35F08BC72B5EFE0_OFFSET UNITYSDK_OFFSET(0xB811750)
#define B6D808E75931D543_F76C93381B04EB35_OFFSET UNITYSDK_OFFSET(0xB811480)
#define B6D808E75931D543__CTOR_OFFSET UNITYSDK_OFFSET(0xB811A90)

inline static constexpr unsigned int B6D808E75931D543_TypeDefinitionIndex = 9029;

class B6D808E75931D543 : public ::B58DE9FA35FE0281
{
public:
	// static const ::System::Single EB57049CD4FAF6E3; // 0x0
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::UGC::Region::RegionId>* E0828313301CCD1E; // 0x20
	::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::Region*>* A95E2750D3EF1D64; // 0x28
	::System::Collections::Generic::List_1<::System::UInt64>* AC39DC11CE4B8203; // 0x30
	::miHoYo::HYG::Entities::EntityManager* EEDB5E06C0FD07D5; // 0x38
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::UGC::Region::RegionId>* B455B914940FB2C4; // 0x40
	::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* F368455C8FE7DEC6; // 0x48
	::miHoYo::HYG::UGC::Region::RegionId B0A91348A842159E; // 0x50
	::System::Boolean EE5F77756FAD423F; // 0x58
	::System::Boolean A4A291C90EFF061F; // 0x59
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 E893DA8E731029D5; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6D808E75931D543__CTOR_OFFSET))(this);
	}

	::System::Void F76C93381B04EB35()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6D808E75931D543_F76C93381B04EB35_OFFSET))(this);
	}

	static ::System::Single F35F08BC72B5EFE0(::UnityEngine::Vector3 AEC8D42E59162A9C, ::miHoYo::HYG::UGC::Region::Region* A222199C001ABD4D)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::miHoYo::HYG::UGC::Region::Region*))((::PBYTE)hIl2Cpp + B6D808E75931D543_F35F08BC72B5EFE0_OFFSET))(AEC8D42E59162A9C, A222199C001ABD4D);
	}

	::System::Void F0659333136D8B4F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6D808E75931D543_F0659333136D8B4F_OFFSET))(this);
	}

	::System::Void A56D8EF1F89AAC0F(::System::Boolean F7FF6BFE5E904065)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B6D808E75931D543_A56D8EF1F89AAC0F_OFFSET))(this, F7FF6BFE5E904065);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6D808E75931D543_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Void B3141CF1B294F4D7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6D808E75931D543_B3141CF1B294F4D7_OFFSET))(this);
	}

	::System::Void B3C5B1966074001A(::miHoYo::HYG::UGC::Region::Region* A222199C001ABD4D, ::System::Single A96B0837C7D3986F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::Region*, ::System::Single))((::PBYTE)hIl2Cpp + B6D808E75931D543_B3C5B1966074001A_OFFSET))(this, A222199C001ABD4D, A96B0837C7D3986F);
	}

	::miHoYo::HYG::Entities::EntityManager* E7435215AE3112D2()
	{
		return ((::miHoYo::HYG::Entities::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + B6D808E75931D543_E7435215AE3112D2_OFFSET))(this);
	}

	::System::Void A8E0DF083F6E26AA(::miHoYo::HYG::UGC::Region::Region* A222199C001ABD4D, ::System::Single A96B0837C7D3986F, ::System::Boolean B8B78719235105D3, ::System::Boolean BD90ED7F097ECFD7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::Region*, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + B6D808E75931D543_A8E0DF083F6E26AA_OFFSET))(this, A222199C001ABD4D, A96B0837C7D3986F, B8B78719235105D3, BD90ED7F097ECFD7);
	}
};
