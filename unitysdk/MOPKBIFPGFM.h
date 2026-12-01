#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDHHIOIJHKF;
class KIMDJGCLJEP;
class OLEKFKBNFND;

#define MOPKBIFPGFM_AJHFACDDMNK_OFFSET UNITYSDK_OFFSET(0x132FC4F0)
#define MOPKBIFPGFM__CTOR_OFFSET UNITYSDK_OFFSET(0x132FC4E0)

inline static constexpr unsigned int MOPKBIFPGFM_TypeDefinitionIndex = 94139;

class MOPKBIFPGFM : public ::System::Object
{
public:
	::EDHHIOIJHKF* MOCAIMAKHHP; // 0x10

	::System::Void _ctor(::EDHHIOIJHKF* MOCAIMAKHHP)
	{
		return ((::System::Void(*)(::PVOID, ::EDHHIOIJHKF*))((::PBYTE)hIl2Cpp + MOPKBIFPGFM__CTOR_OFFSET))(this, MOCAIMAKHHP);
	}

	::OLEKFKBNFND* AJHFACDDMNK(::KIMDJGCLJEP* HBJOMBHDEDL)
	{
		return ((::OLEKFKBNFND*(*)(::PVOID, ::KIMDJGCLJEP*))((::PBYTE)hIl2Cpp + MOPKBIFPGFM_AJHFACDDMNK_OFFSET))(this, HBJOMBHDEDL);
	}
};
