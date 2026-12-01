#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define ACHNDGNCMIG_CKOHJCLBCMO_LBBBPJNLCNA_OFFSET UNITYSDK_OFFSET(0x15AD10C0)
#define ACHNDGNCMIG_CKOHJCLBCMO__CTOR_OFFSET UNITYSDK_OFFSET(0x15AD10B0)

inline static constexpr unsigned int ACHNDGNCMIG_CKOHJCLBCMO_TypeDefinitionIndex = 87415;

class ACHNDGNCMIG_CKOHJCLBCMO : public ::System::Object
{
public:
	::System::String* HNKPIJBBEMN; // 0x10
	::System::String* GDNBCIDDGGF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHNDGNCMIG_CKOHJCLBCMO__CTOR_OFFSET))(this);
	}

	::System::Boolean LBBBPJNLCNA(::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::MoleMole::Battle::Entity*> MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::MoleMole::Battle::Entity*>))((::PBYTE)hIl2Cpp + ACHNDGNCMIG_CKOHJCLBCMO_LBBBPJNLCNA_OFFSET))(this, MGGDCJKMBEP);
	}
};
