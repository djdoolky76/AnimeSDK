#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EMDNGAJGPKB;
namespace System { class Action; }

#define BGMLGNCIHOA_FBCLBEJKJPJ_DBFFOCEMJJI_OFFSET UNITYSDK_OFFSET(0x126A6F70)
#define BGMLGNCIHOA_FBCLBEJKJPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x126A6F60)

inline static constexpr unsigned int BGMLGNCIHOA_FBCLBEJKJPJ_TypeDefinitionIndex = 79317;

class BGMLGNCIHOA_FBCLBEJKJPJ : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::EMDNGAJGPKB* DDCIKLMEOMD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_FBCLBEJKJPJ__CTOR_OFFSET))(this);
	}

	::System::Void DBFFOCEMJJI(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_FBCLBEJKJPJ_DBFFOCEMJJI_OFFSET))(this, OOFOCBNMLHG);
	}
};
