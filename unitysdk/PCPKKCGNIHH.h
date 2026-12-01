#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BELNNOGKGJK.h"

class BKFJGCPDFME;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PCPKKCGNIHH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x180A0100)
#define PCPKKCGNIHH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x180A04D0)
#define PCPKKCGNIHH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x180A0430)
#define PCPKKCGNIHH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x180A0390)
#define PCPKKCGNIHH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x180A0310)
#define PCPKKCGNIHH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x180A0690)
#define PCPKKCGNIHH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x180A00C0)
#define PCPKKCGNIHH__CTOR_OFFSET UNITYSDK_OFFSET(0x180A03E0)

inline static constexpr unsigned int PCPKKCGNIHH_TypeDefinitionIndex = 16512;

class PCPKKCGNIHH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::BELNNOGKGJK KCEHKENCMFF; // 0x28
	::Il2CppArray<::BKFJGCPDFME*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPKKCGNIHH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPKKCGNIHH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PCPKKCGNIHH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPKKCGNIHH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPKKCGNIHH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BKFJGCPDFME*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BKFJGCPDFME*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPKKCGNIHH_HEOCKCBIPIM_OFFSET))(this);
	}

	::BKFJGCPDFME* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BKFJGCPDFME*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PCPKKCGNIHH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::BKFJGCPDFME* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BKFJGCPDFME*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PCPKKCGNIHH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
