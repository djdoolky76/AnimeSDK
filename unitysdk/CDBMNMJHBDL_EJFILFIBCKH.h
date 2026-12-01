#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHLJMKKJDOG.h"
#include "unitysdk/System/Object.h"

class AEHJHECAEKN;
class BMDBNIIMFNL;
namespace MoleMole { class UIFriendDetailContext; }
namespace MoleMole { class UIFriendDetailDialogPopWindowController; }

#define CDBMNMJHBDL_EJFILFIBCKH_CNCOOENMLAJ_OFFSET UNITYSDK_OFFSET(0x15432E30)
#define CDBMNMJHBDL_EJFILFIBCKH_MLPIJCKAPHC_OFFSET UNITYSDK_OFFSET(0x15432C80)
#define CDBMNMJHBDL_EJFILFIBCKH_NENHGIKLBND_OFFSET UNITYSDK_OFFSET(0x154329C0)
#define CDBMNMJHBDL_EJFILFIBCKH__CTOR_OFFSET UNITYSDK_OFFSET(0x154329B0)

inline static constexpr unsigned int CDBMNMJHBDL_EJFILFIBCKH_TypeDefinitionIndex = 66491;

class CDBMNMJHBDL_EJFILFIBCKH : public ::System::Object
{
public:
	::MoleMole::UIFriendDetailContext* JFOCNGJBBPF; // 0x10
	::AEHJHECAEKN* ODLNPKLEJEJ; // 0x18
	::System::Boolean IOMFNOGIODK; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 ABJMFKOAHIE; // 0x24
	::BHLJMKKJDOG FCHGCOHPANN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBMNMJHBDL_EJFILFIBCKH__CTOR_OFFSET))(this);
	}

	::System::Void NENHGIKLBND(::MoleMole::UIFriendDetailDialogPopWindowController* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIFriendDetailDialogPopWindowController*))((::PBYTE)hIl2Cpp + CDBMNMJHBDL_EJFILFIBCKH_NENHGIKLBND_OFFSET))(this, DCFGPKLKLCF);
	}

	::System::Void MLPIJCKAPHC(::BMDBNIIMFNL* DGBDOAHHOLA)
	{
		return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + CDBMNMJHBDL_EJFILFIBCKH_MLPIJCKAPHC_OFFSET))(this, DGBDOAHHOLA);
	}

	::System::Void CNCOOENMLAJ(::BMDBNIIMFNL* DGBDOAHHOLA)
	{
		return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + CDBMNMJHBDL_EJFILFIBCKH_CNCOOENMLAJ_OFFSET))(this, DGBDOAHHOLA);
	}
};
