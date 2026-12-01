#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class EHKLLBDAOFE;
namespace System { class String; }
namespace UnityEngine { class Object; }
namespace miHoYoEmotion { class SequenceBakeData; }

#define EHKLLBDAOFE_KBCHPBDENJM_BLKAGNJPLLN_OFFSET UNITYSDK_OFFSET(0x15571EA0)
#define EHKLLBDAOFE_KBCHPBDENJM_NKEGNKMKBCG_OFFSET UNITYSDK_OFFSET(0x155720B0)
#define EHKLLBDAOFE_KBCHPBDENJM__CTOR_OFFSET UNITYSDK_OFFSET(0x15571E90)

inline static constexpr unsigned int EHKLLBDAOFE_KBCHPBDENJM_TypeDefinitionIndex = 43100;

class EHKLLBDAOFE_KBCHPBDENJM : public ::System::Object
{
public:
	::System::String* HMJKMCCHIHJ; // 0x10
	::EHKLLBDAOFE* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_KBCHPBDENJM__CTOR_OFFSET))(this);
	}

	::System::Void BLKAGNJPLLN(::System::String* GJAIDBBKNBF, ::miHoYoEmotion::SequenceBakeData* HDJKLAPDEJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYoEmotion::SequenceBakeData*))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_KBCHPBDENJM_BLKAGNJPLLN_OFFSET))(this, GJAIDBBKNBF, HDJKLAPDEJH);
	}

	::System::Void NKEGNKMKBCG(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_KBCHPBDENJM_NKEGNKMKBCG_OFFSET))(this, LFBNOKMPBLP, OOFOCBNMLHG);
	}
};
