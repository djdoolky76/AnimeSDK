#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAGNLPJMBBD.h"

namespace MoleMole::Project::Config { class MechaConfigTemplateExt; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OAMFCJAHNBO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D90BB40)
#define OAMFCJAHNBO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D90BF10)
#define OAMFCJAHNBO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D90BE70)
#define OAMFCJAHNBO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D90BDD0)
#define OAMFCJAHNBO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D90BD50)
#define OAMFCJAHNBO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D90C0D0)
#define OAMFCJAHNBO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D90BB00)
#define OAMFCJAHNBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D90BE20)

inline static constexpr unsigned int OAMFCJAHNBO_TypeDefinitionIndex = 11653;

class OAMFCJAHNBO
{
public:
	::Il2CppArray<::MoleMole::Project::Config::MechaConfigTemplateExt*>* LHGKCHCNPEH; // 0x20
	::DAGNLPJMBBD KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMFCJAHNBO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMFCJAHNBO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OAMFCJAHNBO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMFCJAHNBO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMFCJAHNBO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Project::Config::MechaConfigTemplateExt*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Project::Config::MechaConfigTemplateExt*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMFCJAHNBO_HEOCKCBIPIM_OFFSET))(this);
	}

	::MoleMole::Project::Config::MechaConfigTemplateExt* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MoleMole::Project::Config::MechaConfigTemplateExt*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OAMFCJAHNBO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::MoleMole::Project::Config::MechaConfigTemplateExt* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MoleMole::Project::Config::MechaConfigTemplateExt*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OAMFCJAHNBO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
