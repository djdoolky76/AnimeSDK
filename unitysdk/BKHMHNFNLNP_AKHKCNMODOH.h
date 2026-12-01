#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/FOFBHJFDJGP_KFPPMPDOFKN.h"
#include "unitysdk/IDBDLPLKKED.h"
#include "unitysdk/System/ValueType.h"

class BKHMHNFNLNP;
class FDAPAOACGGJ;
class FLIAIFKGEGI;
class HBJNKGNLPKM;
class PHIMGLBKDJL;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BKHMHNFNLNP_AKHKCNMODOH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6BF490)
#define BKHMHNFNLNP_AKHKCNMODOH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BKHMHNFNLNP_AKHKCNMODOH_TypeDefinitionIndex = 94409;

struct alignas(8) BKHMHNFNLNP_AKHKCNMODOH
{
	::System::Collections::Generic::List_1<::System::Object*>* BEGIOAKNDNE; // 0x10
	::FDAPAOACGGJ* JAJDJOIBPFL; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>* IDMFFJAEAPE; // 0x30
	::HBJNKGNLPKM* BAEAFLLFMHL; // 0x38
	::FLIAIFKGEGI* FNDJFGOGKAO; // 0x40
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x48
	::PHIMGLBKDJL* PNGPMEFGDID; // 0x58
	::BKHMHNFNLNP* FNBOEMNMCMG; // 0x60
	::System::Int32 MKKFGKAKCJO; // 0x68
	::IDBDLPLKKED HALAKNFMDKL; // 0x6C
	::FOFBHJFDJGP_KFPPMPDOFKN OEDGJMGMHCM; // 0x70

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHMHNFNLNP_AKHKCNMODOH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BKHMHNFNLNP_AKHKCNMODOH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
