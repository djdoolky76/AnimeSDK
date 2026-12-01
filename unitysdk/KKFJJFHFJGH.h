#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADPEPFIBPKJ.h"

class IJCNBFFDDOJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KKFJJFHFJGH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14579370)
#define KKFJJFHFJGH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14579600)
#define KKFJJFHFJGH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14579580)
#define KKFJJFHFJGH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14579650)
#define KKFJJFHFJGH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14579330)
#define KKFJJFHFJGH__CTOR_OFFSET UNITYSDK_OFFSET(0x145792E0)

inline static constexpr unsigned int KKFJJFHFJGH_TypeDefinitionIndex = 14851;

class KKFJJFHFJGH
{
public:
	::ADPEPFIBPKJ KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::IJCNBFFDDOJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFJJFHFJGH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFJJFHFJGH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KKFJJFHFJGH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFJJFHFJGH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFJJFHFJGH_HLAKNAIHFME_OFFSET))(this);
	}

	::IJCNBFFDDOJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IJCNBFFDDOJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKFJJFHFJGH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
