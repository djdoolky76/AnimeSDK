#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPHMIDJILIC.h"

namespace MoleMole::Project::Config { class AbyssS2SuddenEventTemplateExt; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HDOACBMMJAK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1780C310)
#define HDOACBMMJAK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1780C5A0)
#define HDOACBMMJAK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1780C520)
#define HDOACBMMJAK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1780C640)
#define HDOACBMMJAK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1780C2D0)
#define HDOACBMMJAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1780C5F0)

inline static constexpr unsigned int HDOACBMMJAK_TypeDefinitionIndex = 15713;

class HDOACBMMJAK
{
public:
	::Il2CppArray<::MoleMole::Project::Config::AbyssS2SuddenEventTemplateExt*>* LHGKCHCNPEH; // 0x20
	::DPHMIDJILIC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOACBMMJAK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOACBMMJAK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HDOACBMMJAK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOACBMMJAK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOACBMMJAK_HLAKNAIHFME_OFFSET))(this);
	}

	::MoleMole::Project::Config::AbyssS2SuddenEventTemplateExt* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MoleMole::Project::Config::AbyssS2SuddenEventTemplateExt*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDOACBMMJAK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
