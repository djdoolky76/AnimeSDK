#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFIMCKHCDLH.h"

class OHDEIIJFFIG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KIKNADPDCMI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D5F140)
#define KIKNADPDCMI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D5F510)
#define KIKNADPDCMI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D5F470)
#define KIKNADPDCMI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D5F3D0)
#define KIKNADPDCMI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D5F350)
#define KIKNADPDCMI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D5F6D0)
#define KIKNADPDCMI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D5F100)
#define KIKNADPDCMI__CTOR_OFFSET UNITYSDK_OFFSET(0x18D5F420)

inline static constexpr unsigned int KIKNADPDCMI_TypeDefinitionIndex = 13346;

class KIKNADPDCMI
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::FFIMCKHCDLH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::OHDEIIJFFIG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKNADPDCMI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKNADPDCMI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KIKNADPDCMI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKNADPDCMI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKNADPDCMI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OHDEIIJFFIG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OHDEIIJFFIG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKNADPDCMI_HEOCKCBIPIM_OFFSET))(this);
	}

	::OHDEIIJFFIG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OHDEIIJFFIG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIKNADPDCMI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::OHDEIIJFFIG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OHDEIIJFFIG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIKNADPDCMI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
