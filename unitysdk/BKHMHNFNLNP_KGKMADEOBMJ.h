#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/FOFBHJFDJGP_KFPPMPDOFKN.h"
#include "unitysdk/IDBDLPLKKED.h"
#include "unitysdk/PHIMGLBKDJL_MNIJNBPGAHL.h"
#include "unitysdk/System/ValueType.h"

class BKHMHNFNLNP;
class FDAPAOACGGJ;
class FLIAIFKGEGI;
class HBJNKGNLPKM;
class PHIMGLBKDJL;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BKHMHNFNLNP_KGKMADEOBMJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A2D80)
#define BKHMHNFNLNP_KGKMADEOBMJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BKHMHNFNLNP_KGKMADEOBMJ_TypeDefinitionIndex = 94408;

struct alignas(8) BKHMHNFNLNP_KGKMADEOBMJ
{
	::FLIAIFKGEGI* FNDJFGOGKAO; // 0x10
	::BKHMHNFNLNP* FNBOEMNMCMG; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>* IDMFFJAEAPE; // 0x20
	::FDAPAOACGGJ* JAJDJOIBPFL; // 0x28
	::PHIMGLBKDJL* PNGPMEFGDID; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::PHIMGLBKDJL_MNIJNBPGAHL AIKAIBFHDKH; // 0x48
	::HBJNKGNLPKM* BAEAFLLFMHL; // 0x78
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x80
	::System::Int32 MKKFGKAKCJO; // 0x90
	::IDBDLPLKKED HALAKNFMDKL; // 0x94
	::FOFBHJFDJGP_KFPPMPDOFKN JPKNGNABCLP; // 0x98
	::FOFBHJFDJGP_KFPPMPDOFKN OEDGJMGMHCM; // 0x9C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHMHNFNLNP_KGKMADEOBMJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BKHMHNFNLNP_KGKMADEOBMJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
