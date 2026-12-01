#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/PGOIFBHDMHF_PMFACCPFEAK.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define LBIJDBHPBOF_BKOBMBOPCBK__CTOR_OFFSET UNITYSDK_OFFSET(0x197587E0)

inline static constexpr unsigned int LBIJDBHPBOF_BKOBMBOPCBK_TypeDefinitionIndex = 57042;

class LBIJDBHPBOF_BKOBMBOPCBK : public ::PGOIFBHDMHF_PMFACCPFEAK
{
public:
	::MoleMole::EntityHandle PFGDHEMCGKE; // 0x58
	::MoleMole::EntityHandle IOJFAEJBLHC; // 0x68
	::MoleMole::EntityHandle LGMEHGNICNA; // 0x78
	::MoleMole::EntityHandle LHANDAFOLNN; // 0x88
	::System::String* KIJECANKEAD; // 0x98
	::System::Single OEAPGPHDHPC; // 0xA0
	::System::Int32 BPCNEFKDLCF; // 0xA4
	::System::Int32 ONBOCLMFMOK; // 0xA8
	::System::Single PDOJJNMFEHJ; // 0xAC
	::System::Int32 IPJDCPIGMJG; // 0xB0
	::System::Int32 KLJKFLFNEEM; // 0xB4
	::UnityEngine::Vector3 FBEFLEIIKGO; // 0xB8
	::System::Int32 HGABJHJAJDC; // 0xC4
	::System::Boolean JHBKANINGPF; // 0xC8
	::System::Boolean DMLBFNFAGFP; // 0xC9
	::System::Byte _padding0[0x2];
	::System::Int32 EJGLKBGHGBH; // 0xCC
	::UnityEngine::Vector3 MBLHFJCNFCE; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIJDBHPBOF_BKOBMBOPCBK__CTOR_OFFSET))(this);
	}
};
