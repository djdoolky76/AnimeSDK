#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPIJILHLLM.h"
#include "unitysdk/System/Object.h"

class LJNEHBOOFKP;
namespace FlatBuffers { class ByteBuffer; }

#define DADFOPCECPI_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FD9D630)
#define DADFOPCECPI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FD9D5E0)
#define DADFOPCECPI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FD9D940)
#define DADFOPCECPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1FD9D620)

inline static constexpr unsigned int DADFOPCECPI_TypeDefinitionIndex = 99105;

class DADFOPCECPI : public ::System::Object
{
public:
	::Il2CppArray<::LJNEHBOOFKP*>* DFDDPGJGCFF; // 0x10
	::LNPIJILHLLM KCEHKENCMFF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DADFOPCECPI__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DADFOPCECPI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DADFOPCECPI_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DADFOPCECPI_MJPNJNDNLIE_OFFSET))(this);
	}
};
