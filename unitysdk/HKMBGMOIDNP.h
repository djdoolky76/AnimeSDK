#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MGBLLNPLGGL.h"

class LIDOKGEFKGG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HKMBGMOIDNP_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x14550FD0)
#define HKMBGMOIDNP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14551200)
#define HKMBGMOIDNP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14551180)
#define HKMBGMOIDNP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x145512F0)
#define HKMBGMOIDNP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14550F90)
#define HKMBGMOIDNP__CTOR_OFFSET UNITYSDK_OFFSET(0x14551250)

inline static constexpr unsigned int HKMBGMOIDNP_TypeDefinitionIndex = 13753;

class HKMBGMOIDNP
{
public:
	::Il2CppArray<::LIDOKGEFKGG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::MGBLLNPLGGL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMBGMOIDNP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMBGMOIDNP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::MGBLLNPLGGL FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::MGBLLNPLGGL))((::PBYTE)hIl2Cpp + HKMBGMOIDNP_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMBGMOIDNP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMBGMOIDNP_HLAKNAIHFME_OFFSET))(this);
	}

	::LIDOKGEFKGG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LIDOKGEFKGG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HKMBGMOIDNP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
