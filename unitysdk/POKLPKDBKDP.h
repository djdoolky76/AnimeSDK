#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKELPDKJCJM.h"
#include "unitysdk/Share/ENotificationBadgeType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/ValueTuple_2.h"

class BOEMJMAMLCI;
namespace System { class String; }

#define POKLPKDBKDP_DNGICEPKKAO_OFFSET UNITYSDK_OFFSET(0x8901F0)
#define POKLPKDBKDP_GET_ICONTYPE_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define POKLPKDBKDP_HIIDNBFAHEH_OFFSET UNITYSDK_OFFSET(0x890030)
#define POKLPKDBKDP_MDJPHONCAJM_OFFSET UNITYSDK_OFFSET(0x890270)
#define POKLPKDBKDP_MHADMNKHMOD_OFFSET UNITYSDK_OFFSET(0x8901A0)
#define POKLPKDBKDP_OAHAOLFLGPA_OFFSET UNITYSDK_OFFSET(0x890090)
#define POKLPKDBKDP__CTOR_OFFSET UNITYSDK_OFFSET(0x88FFE0)

inline static constexpr unsigned int POKLPKDBKDP_TypeDefinitionIndex = 77869;

struct alignas(8) POKLPKDBKDP
{
	::System::Int32 KMLLCCDEGIP; // 0x10
	::System::Byte _padding0[0x4];
	::BOEMJMAMLCI* BCOPLAHGDGI; // 0x18

	::System::Void _ctor(::System::Int32 PMOMHKIPJMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + POKLPKDBKDP__CTOR_OFFSET))(this, PMOMHKIPJMF);
	}

	::DKELPDKJCJM get_IconType()
	{
		return ((::DKELPDKJCJM(*)(::PVOID))((::PBYTE)hIl2Cpp + POKLPKDBKDP_GET_ICONTYPE_OFFSET))(this);
	}

	::System::Int32 HIIDNBFAHEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POKLPKDBKDP_HIIDNBFAHEH_OFFSET))(this);
	}

	::System::ValueTuple_2<::Share::ENotificationBadgeType, ::System::UInt32> OAHAOLFLGPA()
	{
		return ((::System::ValueTuple_2<::Share::ENotificationBadgeType, ::System::UInt32>(*)(::PVOID))((::PBYTE)hIl2Cpp + POKLPKDBKDP_OAHAOLFLGPA_OFFSET))(this);
	}

	::System::ValueTuple_2<::Share::ENotificationBadgeType, ::System::UInt32> MHADMNKHMOD()
	{
		return ((::System::ValueTuple_2<::Share::ENotificationBadgeType, ::System::UInt32>(*)(::PVOID))((::PBYTE)hIl2Cpp + POKLPKDBKDP_MHADMNKHMOD_OFFSET))(this);
	}

	::Foundation::AssetPath DNGICEPKKAO()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + POKLPKDBKDP_DNGICEPKKAO_OFFSET))(this);
	}

	::System::String* MDJPHONCAJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POKLPKDBKDP_MDJPHONCAJM_OFFSET))(this);
	}
};
