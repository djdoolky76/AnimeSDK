#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

class B56F0FFFC8AFCAB4;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A23893FFFCE3F969_AF59EA393D12A40F_OFFSET UNITYSDK_OFFSET(0x8D46B50)
#define A23893FFFCE3F969_B674C76F6BD6F073_OFFSET UNITYSDK_OFFSET(0x8D46AA0)
#define A23893FFFCE3F969_B7D71694CEAD05C7_OFFSET UNITYSDK_OFFSET(0x8D47510)
#define A23893FFFCE3F969_BA4E5A3CBF75BDA8_OFFSET UNITYSDK_OFFSET(0x8D473D0)
#define A23893FFFCE3F969_FEB915578152C7F7_OFFSET UNITYSDK_OFFSET(0x8D47320)
#define A23893FFFCE3F969__CTOR_OFFSET UNITYSDK_OFFSET(0x8D47620)

inline static constexpr unsigned int A23893FFFCE3F969_TypeDefinitionIndex = 21112;

class A23893FFFCE3F969 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionId>* B0053736CFBE3EEF; // 0x10
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::UGC::Region::RegionId>* B27A6E9B3C0750D5; // 0x18
	::B56F0FFFC8AFCAB4* E94045ED90AE404A; // 0x20
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UGC::Region::RegionId, ::System::Int64>* E772451F213F1B0E; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A23893FFFCE3F969__CTOR_OFFSET))(this);
	}

	::System::Void B674C76F6BD6F073()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A23893FFFCE3F969_B674C76F6BD6F073_OFFSET))(this);
	}

	::System::Void FEB915578152C7F7(::B56F0FFFC8AFCAB4* F0F6F3F0541E783C)
	{
		return ((::System::Void(*)(::PVOID, ::B56F0FFFC8AFCAB4*))((::PBYTE)hIl2Cpp + A23893FFFCE3F969_FEB915578152C7F7_OFFSET))(this, F0F6F3F0541E783C);
	}

	::System::Void AF59EA393D12A40F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A23893FFFCE3F969_AF59EA393D12A40F_OFFSET))(this);
	}

	::System::Void BA4E5A3CBF75BDA8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A23893FFFCE3F969_BA4E5A3CBF75BDA8_OFFSET))(this);
	}

	::System::Void B7D71694CEAD05C7(::B56F0FFFC8AFCAB4* F0F6F3F0541E783C)
	{
		return ((::System::Void(*)(::PVOID, ::B56F0FFFC8AFCAB4*))((::PBYTE)hIl2Cpp + A23893FFFCE3F969_B7D71694CEAD05C7_OFFSET))(this, F0F6F3F0541E783C);
	}
};
