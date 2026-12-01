#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPLJPPJFDHK.h"

class HHPJNBFNBEG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MILBBGNMIKP_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x1E0BFB70)
#define MILBBGNMIKP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0BFDA0)
#define MILBBGNMIKP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0BFD20)
#define MILBBGNMIKP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0BFB30)
#define MILBBGNMIKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0BFDF0)

inline static constexpr unsigned int MILBBGNMIKP_TypeDefinitionIndex = 10838;

class MILBBGNMIKP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::HHPJNBFNBEG*>* LHGKCHCNPEH; // 0x30
	::GPLJPPJFDHK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MILBBGNMIKP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MILBBGNMIKP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::GPLJPPJFDHK FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::GPLJPPJFDHK))((::PBYTE)hIl2Cpp + MILBBGNMIKP_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MILBBGNMIKP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MILBBGNMIKP_HLAKNAIHFME_OFFSET))(this);
	}
};
