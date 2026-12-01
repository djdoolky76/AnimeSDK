#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBODPBLDAFJ.h"

class KHDNKMAFDJG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JNGOAFHFNCC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17711010)
#define JNGOAFHFNCC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x177112A0)
#define JNGOAFHFNCC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17711220)
#define JNGOAFHFNCC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17711340)
#define JNGOAFHFNCC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17710FD0)
#define JNGOAFHFNCC__CTOR_OFFSET UNITYSDK_OFFSET(0x177112F0)

inline static constexpr unsigned int JNGOAFHFNCC_TypeDefinitionIndex = 15566;

class JNGOAFHFNCC
{
public:
	::Il2CppArray<::KHDNKMAFDJG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::MBODPBLDAFJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNGOAFHFNCC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNGOAFHFNCC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JNGOAFHFNCC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNGOAFHFNCC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNGOAFHFNCC_HLAKNAIHFME_OFFSET))(this);
	}

	::KHDNKMAFDJG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KHDNKMAFDJG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNGOAFHFNCC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
