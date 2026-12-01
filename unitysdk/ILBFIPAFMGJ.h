#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFENGMHCCMP.h"
#include "unitysdk/System/Object.h"

class NNOGKOIJLAE;
namespace FlatBuffers { class ByteBuffer; }

#define ILBFIPAFMGJ_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x21009750)
#define ILBFIPAFMGJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x21009700)
#define ILBFIPAFMGJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x21009E90)
#define ILBFIPAFMGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x21009740)

inline static constexpr unsigned int ILBFIPAFMGJ_TypeDefinitionIndex = 99213;

class ILBFIPAFMGJ : public ::System::Object
{
public:
	::Il2CppArray<::NNOGKOIJLAE*>* DFDDPGJGCFF; // 0x10
	::BFENGMHCCMP KCEHKENCMFF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILBFIPAFMGJ__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILBFIPAFMGJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILBFIPAFMGJ_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILBFIPAFMGJ_MJPNJNDNLIE_OFFSET))(this);
	}
};
