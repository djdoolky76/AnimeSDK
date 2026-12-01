#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowPieceBlendMode.h"
#include "unitysdk/System/Object.h"

class EPMAEMHNBDJ;
class PDJPDMGGCIE;
namespace UnityEngine::Events { class UnityAction; }

#define EPMAEMHNBDJ_OPEAPILNMAH_HGODKNCEFMO_OFFSET UNITYSDK_OFFSET(0x19BAF8A0)
#define EPMAEMHNBDJ_OPEAPILNMAH__CTOR_OFFSET UNITYSDK_OFFSET(0x19BAF890)

inline static constexpr unsigned int EPMAEMHNBDJ_OPEAPILNMAH_TypeDefinitionIndex = 87149;

class EPMAEMHNBDJ_OPEAPILNMAH : public ::System::Object
{
public:
	::EPMAEMHNBDJ* FNBOEMNMCMG; // 0x10
	::UnityEngine::Events::UnityAction* HMMHNAMDAFH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_OPEAPILNMAH__CTOR_OFFSET))(this);
	}

	::System::Void HGODKNCEFMO(::PDJPDMGGCIE* LIAKPCCGNHN, ::MoleMole::HollowPieceBlendMode FFGJHCKLDFF)
	{
		return ((::System::Void(*)(::PVOID, ::PDJPDMGGCIE*, ::MoleMole::HollowPieceBlendMode))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_OPEAPILNMAH_HGODKNCEFMO_OFFSET))(this, LIAKPCCGNHN, FFGJHCKLDFF);
	}
};
