#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEMGGFHJGJA.h"

class KIBAJLKFIKD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CECKEPNBGOD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18601DC0)
#define CECKEPNBGOD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18602060)
#define CECKEPNBGOD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18601FC0)
#define CECKEPNBGOD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18601F50)
#define CECKEPNBGOD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18601F40)
#define CECKEPNBGOD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18601D80)
#define CECKEPNBGOD__CTOR_OFFSET UNITYSDK_OFFSET(0x18601FA0)

inline static constexpr unsigned int CECKEPNBGOD_TypeDefinitionIndex = 13809;

class CECKEPNBGOD
{
public:
	::MEMGGFHJGJA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::KIBAJLKFIKD*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECKEPNBGOD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CECKEPNBGOD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CECKEPNBGOD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECKEPNBGOD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECKEPNBGOD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KIBAJLKFIKD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KIBAJLKFIKD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CECKEPNBGOD_HEOCKCBIPIM_OFFSET))(this);
	}

	::KIBAJLKFIKD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KIBAJLKFIKD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CECKEPNBGOD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
