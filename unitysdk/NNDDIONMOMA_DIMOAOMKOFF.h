#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDLFOGPCNKM;
namespace MoleMole { class UIHardCoreBossBattleDetailPageController_Context; }

#define NNDDIONMOMA_DIMOAOMKOFF_LAHDEMIDNJJ_OFFSET UNITYSDK_OFFSET(0x13591D80)
#define NNDDIONMOMA_DIMOAOMKOFF__CTOR_OFFSET UNITYSDK_OFFSET(0x13591A50)

inline static constexpr unsigned int NNDDIONMOMA_DIMOAOMKOFF_TypeDefinitionIndex = 83246;

class NNDDIONMOMA_DIMOAOMKOFF : public ::System::Object
{
public:
	::MoleMole::UIHardCoreBossBattleDetailPageController_Context* JDALBLJIEHD; // 0x10
	::System::Int32 GIJMABGFIOH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNDDIONMOMA_DIMOAOMKOFF__CTOR_OFFSET))(this);
	}

	::System::Void LAHDEMIDNJJ(::EDLFOGPCNKM* FBEPCDLPACF)
	{
		return ((::System::Void(*)(::PVOID, ::EDLFOGPCNKM*))((::PBYTE)hIl2Cpp + NNDDIONMOMA_DIMOAOMKOFF_LAHDEMIDNJJ_OFFSET))(this, FBEPCDLPACF);
	}
};
