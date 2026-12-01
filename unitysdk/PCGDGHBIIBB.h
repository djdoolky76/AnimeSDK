#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LKLIMEKJOBP.h"

class MMBBJPKNCOJ;
namespace MoleMole { class UIHollowChessboard3DModelController; }

#define PCGDGHBIIBB_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1801F230)
#define PCGDGHBIIBB_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1801F1A0)
#define PCGDGHBIIBB__CTOR_OFFSET UNITYSDK_OFFSET(0x1801F220)

inline static constexpr unsigned int PCGDGHBIIBB_TypeDefinitionIndex = 93588;

class PCGDGHBIIBB : public ::LKLIMEKJOBP
{
public:
	::MoleMole::UIHollowChessboard3DModelController* GNDFPGLMIMB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCGDGHBIIBB__CTOR_OFFSET))(this);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + PCGDGHBIIBB_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + PCGDGHBIIBB_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
