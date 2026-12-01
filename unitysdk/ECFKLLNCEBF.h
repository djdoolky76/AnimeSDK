#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBMHPHEPJLB.h"

class BPEOOICBIFA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ECFKLLNCEBF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149EC490)
#define ECFKLLNCEBF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149EC720)
#define ECFKLLNCEBF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149EC6A0)
#define ECFKLLNCEBF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149EC7C0)
#define ECFKLLNCEBF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149EC450)
#define ECFKLLNCEBF__CTOR_OFFSET UNITYSDK_OFFSET(0x149EC770)

inline static constexpr unsigned int ECFKLLNCEBF_TypeDefinitionIndex = 15785;

class ECFKLLNCEBF
{
public:
	::Il2CppArray<::BPEOOICBIFA*>* LHGKCHCNPEH; // 0x20
	::PBMHPHEPJLB KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFKLLNCEBF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFKLLNCEBF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ECFKLLNCEBF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFKLLNCEBF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFKLLNCEBF_HLAKNAIHFME_OFFSET))(this);
	}

	::BPEOOICBIFA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BPEOOICBIFA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ECFKLLNCEBF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
