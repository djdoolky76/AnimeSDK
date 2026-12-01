#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LALNEDCNKOB.h"
#include "unitysdk/System/Object.h"

class MMLPCJJDLJO;
namespace FlatBuffers { class ByteBuffer; }

#define FMLEKBIINPO_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x20533CA0)
#define FMLEKBIINPO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x20533C00)
#define FMLEKBIINPO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x20533C50)
#define FMLEKBIINPO__CTOR_OFFSET UNITYSDK_OFFSET(0x20533C40)

inline static constexpr unsigned int FMLEKBIINPO_TypeDefinitionIndex = 99067;

class FMLEKBIINPO : public ::System::Object
{
public:
	::LALNEDCNKOB KCEHKENCMFF; // 0x10
	::Il2CppArray<::MMLPCJJDLJO*>* DFDDPGJGCFF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLEKBIINPO__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLEKBIINPO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLEKBIINPO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMLEKBIINPO_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
