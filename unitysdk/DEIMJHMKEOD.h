#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GGIPDGHNLCF;
namespace MoleMole { class MonoSteer; }

#define DEIMJHMKEOD__CTOR_OFFSET UNITYSDK_OFFSET(0x191FC090)

inline static constexpr unsigned int DEIMJHMKEOD_TypeDefinitionIndex = 61265;

class DEIMJHMKEOD : public ::System::Object
{
public:
	::GGIPDGHNLCF* KGJFBCFNJCO; // 0x10
	::MoleMole::MonoSteer* LDFPDMLMACN; // 0x18

	::System::Void _ctor(::GGIPDGHNLCF* KGJFBCFNJCO, ::MoleMole::MonoSteer* LDFPDMLMACN)
	{
		return ((::System::Void(*)(::PVOID, ::GGIPDGHNLCF*, ::MoleMole::MonoSteer*))((::PBYTE)hIl2Cpp + DEIMJHMKEOD__CTOR_OFFSET))(this, KGJFBCFNJCO, LDFPDMLMACN);
	}
};
