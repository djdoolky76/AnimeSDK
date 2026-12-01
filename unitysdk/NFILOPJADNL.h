#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDCAFDPHKLK.h"

namespace MoleMole::Project::Config { class EnemyWaveInformTemplateExt; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NFILOPJADNL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0C48C0)
#define NFILOPJADNL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E0C4BF0)
#define NFILOPJADNL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E0C4DB0)
#define NFILOPJADNL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0C4B50)
#define NFILOPJADNL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0C4AD0)
#define NFILOPJADNL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0C4880)
#define NFILOPJADNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C4BA0)

inline static constexpr unsigned int NFILOPJADNL_TypeDefinitionIndex = 13491;

class NFILOPJADNL
{
public:
	::Il2CppArray<::MoleMole::Project::Config::EnemyWaveInformTemplateExt*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::CDCAFDPHKLK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFILOPJADNL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFILOPJADNL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NFILOPJADNL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFILOPJADNL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFILOPJADNL_HLAKNAIHFME_OFFSET))(this);
	}

	::MoleMole::Project::Config::EnemyWaveInformTemplateExt* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MoleMole::Project::Config::EnemyWaveInformTemplateExt*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NFILOPJADNL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Project::Config::EnemyWaveInformTemplateExt*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Project::Config::EnemyWaveInformTemplateExt*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFILOPJADNL_HEOCKCBIPIM_OFFSET))(this);
	}
};
