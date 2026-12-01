#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIOOOFDOOMK.h"
#include "unitysdk/System/Object.h"

class LJLIFFDBILO;
namespace FlatBuffers { class ByteBuffer; }

#define JFBFPGELDCF_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x20B4B080)
#define JFBFPGELDCF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x20B4AFF0)
#define JFBFPGELDCF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x20B4B030)
#define JFBFPGELDCF__CTOR_OFFSET UNITYSDK_OFFSET(0x20B4AFC0)

inline static constexpr unsigned int JFBFPGELDCF_TypeDefinitionIndex = 99279;

class JFBFPGELDCF : public ::System::Object
{
public:
	::Il2CppArray<::LJLIFFDBILO*>* DFDDPGJGCFF; // 0x10
	::BIOOOFDOOMK KCEHKENCMFF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBFPGELDCF__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBFPGELDCF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBFPGELDCF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFBFPGELDCF_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
