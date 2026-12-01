#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABEFBOIBJFI.h"

class AMGLNLCEKPC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IMACLMPNPAN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18906A20)
#define IMACLMPNPAN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18906D00)
#define IMACLMPNPAN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18906FB0)
#define IMACLMPNPAN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18906CB0)
#define IMACLMPNPAN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18906C30)
#define IMACLMPNPAN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x189069E0)
#define IMACLMPNPAN__CTOR_OFFSET UNITYSDK_OFFSET(0x18906990)

inline static constexpr unsigned int IMACLMPNPAN_TypeDefinitionIndex = 12004;

class IMACLMPNPAN
{
public:
	::ABEFBOIBJFI KCEHKENCMFF; // 0x20
	::Il2CppArray<::AMGLNLCEKPC*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMACLMPNPAN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMACLMPNPAN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IMACLMPNPAN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMACLMPNPAN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMACLMPNPAN_HLAKNAIHFME_OFFSET))(this);
	}

	::AMGLNLCEKPC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AMGLNLCEKPC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IMACLMPNPAN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AMGLNLCEKPC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AMGLNLCEKPC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMACLMPNPAN_HEOCKCBIPIM_OFFSET))(this);
	}
};
