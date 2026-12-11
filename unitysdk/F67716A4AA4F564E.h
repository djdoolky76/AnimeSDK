#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADD84CBBC20CCC86.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/FadeBindingContext.h"
#include "unitysdk/A1B3A8C5FBC3A533.h"
#include "unitysdk/B3FBB56844D3630C.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC { class FadeBinding; }

#define F67716A4AA4F564E_A0259A9B4462413C_OFFSET UNITYSDK_OFFSET(0xA999070)
#define F67716A4AA4F564E_F0659333136D8B4F_OFFSET UNITYSDK_OFFSET(0xA999060)
#define F67716A4AA4F564E_F76C93381B04EB35_OFFSET UNITYSDK_OFFSET(0xA999290)
#define F67716A4AA4F564E__CTOR_OFFSET UNITYSDK_OFFSET(0xA998F30)

inline static constexpr unsigned int F67716A4AA4F564E_TypeDefinitionIndex = 383;

class F67716A4AA4F564E : public ::ADD84CBBC20CCC86
{
public:
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::miHoYo::HYG::UGC::Region::FadeBindingContext>, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>*>* AF996010F1334491; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F67716A4AA4F564E__CTOR_OFFSET))(this);
	}

	::System::Void F0659333136D8B4F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F67716A4AA4F564E_F0659333136D8B4F_OFFSET))(this);
	}

	::B3FBB56844D3630C A0259A9B4462413C(::A1B3A8C5FBC3A533 B8F6AA2B7F58BE14)
	{
		return ((::B3FBB56844D3630C(*)(::PVOID, ::A1B3A8C5FBC3A533))((::PBYTE)hIl2Cpp + F67716A4AA4F564E_A0259A9B4462413C_OFFSET))(this, B8F6AA2B7F58BE14);
	}

	::System::Void F76C93381B04EB35()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F67716A4AA4F564E_F76C93381B04EB35_OFFSET))(this);
	}
};
