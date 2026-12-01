#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDGNJBOGMEN.h"
#include "unitysdk/NFGKKPDJMBA.h"

class KBGLBJGGHGN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BDCPANJJPPK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F77950)
#define BDCPANJJPPK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17F77D70)
#define BDCPANJJPPK_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x17F77B60)
#define BDCPANJJPPK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17F77C00)
#define BDCPANJJPPK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F77D20)
#define BDCPANJJPPK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F77CA0)
#define BDCPANJJPPK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F77F30)
#define BDCPANJJPPK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F77910)
#define BDCPANJJPPK__CTOR_OFFSET UNITYSDK_OFFSET(0x17F778C0)

inline static constexpr unsigned int BDCPANJJPPK_TypeDefinitionIndex = 15206;

class BDCPANJJPPK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::DDGNJBOGMEN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::KBGLBJGGHGN*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDCPANJJPPK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDCPANJJPPK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BDCPANJJPPK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + BDCPANJJPPK_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDCPANJJPPK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDCPANJJPPK_HLAKNAIHFME_OFFSET))(this);
	}

	::KBGLBJGGHGN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KBGLBJGGHGN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BDCPANJJPPK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KBGLBJGGHGN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KBGLBJGGHGN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDCPANJJPPK_HEOCKCBIPIM_OFFSET))(this);
	}

	::KBGLBJGGHGN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KBGLBJGGHGN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BDCPANJJPPK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
