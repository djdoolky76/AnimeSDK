#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIDGDHEJPHJ.h"

namespace MoleMole::Project::Config { class RABMapConfigTemplateExt; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DMKCEMAHKIO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AF7660)
#define DMKCEMAHKIO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AF7820)
#define DMKCEMAHKIO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AF7810)
#define DMKCEMAHKIO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17AF7890)
#define DMKCEMAHKIO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AF7620)
#define DMKCEMAHKIO__CTOR_OFFSET UNITYSDK_OFFSET(0x17AF7870)

inline static constexpr unsigned int DMKCEMAHKIO_TypeDefinitionIndex = 9700;

class DMKCEMAHKIO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::CIDGDHEJPHJ KCEHKENCMFF; // 0x28
	::Il2CppArray<::MoleMole::Project::Config::RABMapConfigTemplateExt*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKCEMAHKIO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKCEMAHKIO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DMKCEMAHKIO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKCEMAHKIO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKCEMAHKIO_HLAKNAIHFME_OFFSET))(this);
	}

	::MoleMole::Project::Config::RABMapConfigTemplateExt* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MoleMole::Project::Config::RABMapConfigTemplateExt*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMKCEMAHKIO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
