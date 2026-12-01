#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ChessboardTextureSheetTagsData; }
namespace System { class Action; }

#define FPDGPLMICDJ_LJNLKJBHGFE_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x13881B30)
#define FPDGPLMICDJ_LJNLKJBHGFE__CTOR_OFFSET UNITYSDK_OFFSET(0x13881B20)

inline static constexpr unsigned int FPDGPLMICDJ_LJNLKJBHGFE_TypeDefinitionIndex = 74889;

class FPDGPLMICDJ_LJNLKJBHGFE : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPDGPLMICDJ_LJNLKJBHGFE__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ChessboardTextureSheetTagsData* LFBNOKMPBLP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ChessboardTextureSheetTagsData*))((::PBYTE)hIl2Cpp + FPDGPLMICDJ_LJNLKJBHGFE_FCOIGNAJIFL_OFFSET))(this, LFBNOKMPBLP);
	}
};
