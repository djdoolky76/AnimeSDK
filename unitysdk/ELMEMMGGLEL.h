#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CECDHBPNADJ.h"

class FCBANIHGGLF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ELMEMMGGLEL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DE02C0)
#define ELMEMMGGLEL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16DE0690)
#define ELMEMMGGLEL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16DE05F0)
#define ELMEMMGGLEL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DE0550)
#define ELMEMMGGLEL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DE04D0)
#define ELMEMMGGLEL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DE0850)
#define ELMEMMGGLEL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DE0280)
#define ELMEMMGGLEL__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE05A0)

inline static constexpr unsigned int ELMEMMGGLEL_TypeDefinitionIndex = 11615;

class ELMEMMGGLEL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::CECDHBPNADJ KCEHKENCMFF; // 0x30
	::Il2CppArray<::FCBANIHGGLF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMEMMGGLEL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMEMMGGLEL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ELMEMMGGLEL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMEMMGGLEL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMEMMGGLEL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FCBANIHGGLF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FCBANIHGGLF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMEMMGGLEL_HEOCKCBIPIM_OFFSET))(this);
	}

	::FCBANIHGGLF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FCBANIHGGLF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ELMEMMGGLEL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::FCBANIHGGLF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FCBANIHGGLF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ELMEMMGGLEL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
