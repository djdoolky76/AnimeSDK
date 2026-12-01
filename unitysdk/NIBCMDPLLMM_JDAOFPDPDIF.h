#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LDGLJJOOOKJ;
namespace MoleMole { class TextureSheetAnimCurveParam; }
namespace System { class Action; }

#define NIBCMDPLLMM_JDAOFPDPDIF_DBCKOHBLKOG_OFFSET UNITYSDK_OFFSET(0x15219450)
#define NIBCMDPLLMM_JDAOFPDPDIF__CTOR_OFFSET UNITYSDK_OFFSET(0x15219440)

inline static constexpr unsigned int NIBCMDPLLMM_JDAOFPDPDIF_TypeDefinitionIndex = 53669;

class NIBCMDPLLMM_JDAOFPDPDIF : public ::System::Object
{
public:
	::MoleMole::TextureSheetAnimCurveParam* PHNNDKCDBCE; // 0x10
	::System::Action* EFBPPCOHMEJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBCMDPLLMM_JDAOFPDPDIF__CTOR_OFFSET))(this);
	}

	::System::Void DBCKOHBLKOG(::LDGLJJOOOKJ* ODLNPKLEJEJ, ::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::LDGLJJOOOKJ*, ::System::Int32))((::PBYTE)hIl2Cpp + NIBCMDPLLMM_JDAOFPDPDIF_DBCKOHBLKOG_OFFSET))(this, ODLNPKLEJEJ, FNAFPLLBPPB);
	}
};
