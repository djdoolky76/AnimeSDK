#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config { class ConfigPatrolPointSet; }
namespace MoleMole::Config { class StreamingGamePatrolMoveTrait; }
namespace System { class String; }

#define OCGIAONBGKC_BKNNNBOCPFE_OFFSET UNITYSDK_OFFSET(0x1502DDC0)
#define OCGIAONBGKC_CAEHCEOANMA_OFFSET UNITYSDK_OFFSET(0x1502DD10)
#define OCGIAONBGKC_IJKPOONMAEM_OFFSET UNITYSDK_OFFSET(0x1502DD20)
#define OCGIAONBGKC_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1502DC80)
#define OCGIAONBGKC_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1502DDB0)
#define OCGIAONBGKC__CTOR_OFFSET UNITYSDK_OFFSET(0x1502DCD0)

inline static constexpr unsigned int OCGIAONBGKC_TypeDefinitionIndex = 42576;

class OCGIAONBGKC
{
public:
	::MoleMole::Config::StreamingGamePatrolMoveTrait* _DFKKFHLCOAF_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCGIAONBGKC__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCGIAONBGKC_ONRECYCLE_OFFSET))(this);
	}

	::MoleMole::Config::StreamingGamePatrolMoveTrait* CAEHCEOANMA()
	{
		return ((::MoleMole::Config::StreamingGamePatrolMoveTrait*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCGIAONBGKC_CAEHCEOANMA_OFFSET))(this);
	}

	::MoleMole::Config::ConfigPatrolPointSet* IJKPOONMAEM(::System::String* PMKKKABDALC)
	{
		return ((::MoleMole::Config::ConfigPatrolPointSet*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OCGIAONBGKC_IJKPOONMAEM_OFFSET))(this, PMKKKABDALC);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCGIAONBGKC_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void BKNNNBOCPFE(::MoleMole::Config::StreamingGamePatrolMoveTrait* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::StreamingGamePatrolMoveTrait*))((::PBYTE)hIl2Cpp + OCGIAONBGKC_BKNNNBOCPFE_OFFSET))(this, HNKPIJBBEMN);
	}
};
