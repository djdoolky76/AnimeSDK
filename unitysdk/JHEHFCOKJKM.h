#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELFFPNBLOJJ.h"

class IOIPBCLGPKI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JHEHFCOKJKM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C35140)
#define JHEHFCOKJKM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17C35470)
#define JHEHFCOKJKM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17C35850)
#define JHEHFCOKJKM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C353D0)
#define JHEHFCOKJKM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C35350)
#define JHEHFCOKJKM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C35630)
#define JHEHFCOKJKM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C35100)
#define JHEHFCOKJKM__CTOR_OFFSET UNITYSDK_OFFSET(0x17C35420)

inline static constexpr unsigned int JHEHFCOKJKM_TypeDefinitionIndex = 15341;

class JHEHFCOKJKM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::ELFFPNBLOJJ KCEHKENCMFF; // 0x28
	::Il2CppArray<::IOIPBCLGPKI*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHEHFCOKJKM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHEHFCOKJKM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JHEHFCOKJKM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHEHFCOKJKM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHEHFCOKJKM_HLAKNAIHFME_OFFSET))(this);
	}

	::IOIPBCLGPKI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IOIPBCLGPKI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHEHFCOKJKM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::IOIPBCLGPKI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IOIPBCLGPKI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHEHFCOKJKM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IOIPBCLGPKI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IOIPBCLGPKI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHEHFCOKJKM_HEOCKCBIPIM_OFFSET))(this);
	}
};
