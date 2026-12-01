#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/OGMFGKPIOOB.h"

namespace MoleMole::Project::Config { class AbyssS2AreaConfigTemplateExt; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DOOFIBNLLLP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1861C4D0)
#define DOOFIBNLLLP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1861CAC0)
#define DOOFIBNLLLP_HADKIIHFJJJ_OFFSET UNITYSDK_OFFSET(0x1861C7A0)
#define DOOFIBNLLLP_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1861C680)
#define DOOFIBNLLLP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1861C870)
#define DOOFIBNLLLP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1861C730)
#define DOOFIBNLLLP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1861C710)
#define DOOFIBNLLLP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1861C490)
#define DOOFIBNLLLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1861C780)

inline static constexpr unsigned int DOOFIBNLLLP_TypeDefinitionIndex = 14857;

class DOOFIBNLLLP
{
public:
	::OGMFGKPIOOB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::MoleMole::Project::Config::AbyssS2AreaConfigTemplateExt*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Project::Config::AbyssS2AreaConfigTemplateExt*>*>* IBFKBDFBONB; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOFIBNLLLP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOFIBNLLLP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DOOFIBNLLLP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + DOOFIBNLLLP_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOFIBNLLLP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOFIBNLLLP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Project::Config::AbyssS2AreaConfigTemplateExt*>* HADKIIHFJJJ(::System::Int32 LLNOFLIBFNK)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Project::Config::AbyssS2AreaConfigTemplateExt*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOOFIBNLLLP_HADKIIHFJJJ_OFFSET))(this, LLNOFLIBFNK);
	}

	::MoleMole::Project::Config::AbyssS2AreaConfigTemplateExt* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MoleMole::Project::Config::AbyssS2AreaConfigTemplateExt*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOOFIBNLLLP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Project::Config::AbyssS2AreaConfigTemplateExt*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Project::Config::AbyssS2AreaConfigTemplateExt*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOFIBNLLLP_HEOCKCBIPIM_OFFSET))(this);
	}
};
