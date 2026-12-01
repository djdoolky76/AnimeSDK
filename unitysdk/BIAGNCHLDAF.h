#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOEIHBHILPO.h"

class LMPCHKHJKAA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BIAGNCHLDAF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1932E160)
#define BIAGNCHLDAF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1932E3F0)
#define BIAGNCHLDAF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1932E370)
#define BIAGNCHLDAF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1932E490)
#define BIAGNCHLDAF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1932E120)
#define BIAGNCHLDAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1932E440)

inline static constexpr unsigned int BIAGNCHLDAF_TypeDefinitionIndex = 16209;

class BIAGNCHLDAF
{
public:
	::OOEIHBHILPO KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::LMPCHKHJKAA*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAGNCHLDAF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAGNCHLDAF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BIAGNCHLDAF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAGNCHLDAF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAGNCHLDAF_HLAKNAIHFME_OFFSET))(this);
	}

	::LMPCHKHJKAA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LMPCHKHJKAA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIAGNCHLDAF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
