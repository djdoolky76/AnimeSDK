#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/PIIFABJKBIH.h"

class DBGKJFMNOIC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LLFEKOJHGBJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C37FE0)
#define LLFEKOJHGBJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C388E0)
#define LLFEKOJHGBJ_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x18C381F0)
#define LLFEKOJHGBJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C38770)
#define LLFEKOJHGBJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C38890)
#define LLFEKOJHGBJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C38810)
#define LLFEKOJHGBJ_LJFNKDPBAPA_OFFSET UNITYSDK_OFFSET(0x18C38AA0)
#define LLFEKOJHGBJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C37FA0)
#define LLFEKOJHGBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18C37F30)

inline static constexpr unsigned int LLFEKOJHGBJ_TypeDefinitionIndex = 13620;

class LLFEKOJHGBJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::PIIFABJKBIH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* KHOPNBMLBMB; // 0x40
	::Il2CppArray<::DBGKJFMNOIC*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFEKOJHGBJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFEKOJHGBJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LLFEKOJHGBJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + LLFEKOJHGBJ_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFEKOJHGBJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFEKOJHGBJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DBGKJFMNOIC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DBGKJFMNOIC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFEKOJHGBJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::DBGKJFMNOIC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DBGKJFMNOIC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLFEKOJHGBJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean LJFNKDPBAPA(::System::Int32 JJDLAGDKAFE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLFEKOJHGBJ_LJFNKDPBAPA_OFFSET))(this, JJDLAGDKAFE);
	}
};
