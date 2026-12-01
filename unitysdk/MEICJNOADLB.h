#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BELABBINPKN.h"

namespace MoleMole::Project::Config { class TurnBasedEntityTemplateExt; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MEICJNOADLB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1826E5C0)
#define MEICJNOADLB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1826ED00)
#define MEICJNOADLB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1826EC60)
#define MEICJNOADLB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1826E850)
#define MEICJNOADLB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1826E7D0)
#define MEICJNOADLB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1826EA40)
#define MEICJNOADLB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1826E580)
#define MEICJNOADLB_PKNCDAPNGPG_OFFSET UNITYSDK_OFFSET(0x1826E8A0)
#define MEICJNOADLB__CTOR_OFFSET UNITYSDK_OFFSET(0x1826E530)

inline static constexpr unsigned int MEICJNOADLB_TypeDefinitionIndex = 9306;

class MEICJNOADLB
{
public:
	::Il2CppArray<::MoleMole::Project::Config::TurnBasedEntityTemplateExt*>* LHGKCHCNPEH; // 0x20
	::BELABBINPKN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEICJNOADLB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEICJNOADLB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MEICJNOADLB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEICJNOADLB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEICJNOADLB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PKNCDAPNGPG(::System::Int32 JDJHONKJOHM)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEICJNOADLB_PKNCDAPNGPG_OFFSET))(this, JDJHONKJOHM);
	}

	::MoleMole::Project::Config::TurnBasedEntityTemplateExt* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MoleMole::Project::Config::TurnBasedEntityTemplateExt*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEICJNOADLB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Project::Config::TurnBasedEntityTemplateExt*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Project::Config::TurnBasedEntityTemplateExt*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEICJNOADLB_HEOCKCBIPIM_OFFSET))(this);
	}

	::MoleMole::Project::Config::TurnBasedEntityTemplateExt* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MoleMole::Project::Config::TurnBasedEntityTemplateExt*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEICJNOADLB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
