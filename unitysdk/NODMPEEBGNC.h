#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHFCMHGODOG.h"

namespace MoleMole::Project::Config { class ABMapConfigTemplateExt; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NODMPEEBGNC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7B5CC0)
#define NODMPEEBGNC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7B5F50)
#define NODMPEEBGNC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7B5ED0)
#define NODMPEEBGNC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7B5FF0)
#define NODMPEEBGNC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7B5C80)
#define NODMPEEBGNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B5FA0)

inline static constexpr unsigned int NODMPEEBGNC_TypeDefinitionIndex = 16144;

class NODMPEEBGNC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::MoleMole::Project::Config::ABMapConfigTemplateExt*>* LHGKCHCNPEH; // 0x30
	::OHFCMHGODOG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODMPEEBGNC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NODMPEEBGNC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NODMPEEBGNC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODMPEEBGNC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODMPEEBGNC_HLAKNAIHFME_OFFSET))(this);
	}

	::MoleMole::Project::Config::ABMapConfigTemplateExt* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MoleMole::Project::Config::ABMapConfigTemplateExt*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NODMPEEBGNC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
