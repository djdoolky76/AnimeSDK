#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDABHNLFGGP.h"
#include "unitysdk/NFGKKPDJMBA.h"

class LOFMODMDPLM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CKKJDJMPCCG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F825B0)
#define CKKJDJMPCCG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17F82AF0)
#define CKKJDJMPCCG_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x17F828B0)
#define CKKJDJMPCCG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17F82950)
#define CKKJDJMPCCG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F829F0)
#define CKKJDJMPCCG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F827C0)
#define CKKJDJMPCCG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F82570)
#define CKKJDJMPCCG_PMCOLOJBFFD_OFFSET UNITYSDK_OFFSET(0x17F82CB0)
#define CKKJDJMPCCG__CTOR_OFFSET UNITYSDK_OFFSET(0x17F82A40)

inline static constexpr unsigned int CKKJDJMPCCG_TypeDefinitionIndex = 9548;

class CKKJDJMPCCG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::LOFMODMDPLM*>*>* JPFLFFOFHDJ; // 0x20
	::IDABHNLFGGP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::Il2CppArray<::LOFMODMDPLM*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKJDJMPCCG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKJDJMPCCG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CKKJDJMPCCG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKJDJMPCCG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + CKKJDJMPCCG_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKJDJMPCCG_HLAKNAIHFME_OFFSET))(this);
	}

	::LOFMODMDPLM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LOFMODMDPLM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CKKJDJMPCCG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LOFMODMDPLM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LOFMODMDPLM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKJDJMPCCG_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* PMCOLOJBFFD(::System::Int32 BGOHOCPCHGF, ::System::Int32 PAOONDCFJDG, ::System::Int32& CBLGPPMLCLJ, ::System::Int32& KMOMLHOALON)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + CKKJDJMPCCG_PMCOLOJBFFD_OFFSET))(this, BGOHOCPCHGF, PAOONDCFJDG, CBLGPPMLCLJ, KMOMLHOALON);
	}
};
