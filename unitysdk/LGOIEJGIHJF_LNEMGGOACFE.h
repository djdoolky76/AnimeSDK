#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/EKHOBDNNDGP.h"
#include "unitysdk/System/ValueType.h"

class FEAPPLGEBKK;
class GBHBDIJJPOI;
class JAMCMFGEAIM;
class KNIMJBJMJID;
class LGOIEJGIHJF;
class NKDIPGGEFMN;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LGOIEJGIHJF_LNEMGGOACFE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x737E70)
#define LGOIEJGIHJF_LNEMGGOACFE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int LGOIEJGIHJF_LNEMGGOACFE_TypeDefinitionIndex = 79169;

struct alignas(8) LGOIEJGIHJF_LNEMGGOACFE
{
	::GBHBDIJJPOI* BLHBFHPEDJJ; // 0x10
	::System::Collections::Generic::List_1<::FEAPPLGEBKK*>* NMKCKIPDMDN; // 0x18
	::System::Collections::Generic::List_1<::KNIMJBJMJID*>* HFAGJNMGJML; // 0x20
	::LGOIEJGIHJF* FNBOEMNMCMG; // 0x28
	::System::String* DBGODLAFBDF; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::EKHOBDNNDGP> HJMHMPNCNCK; // 0x38
	::System::Byte _padding0[0x10];
	::System::Object* ALILBHBPODC; // 0x50
	::System::Byte _padding1[0x10];
	::KNIMJBJMJID* BMDAFFPILJG; // 0x68
	::System::Object* ANMFCAHJDJG; // 0x70
	::System::Byte _padding2[0x10];
	::JAMCMFGEAIM* DCILDJDMLEN; // 0x88
	::NKDIPGGEFMN* LLPIJBBKKGE; // 0x90
	::System::Int32 NLNMPJOJNGE; // 0x98
	::System::Int32 MKKFGKAKCJO; // 0x9C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOIEJGIHJF_LNEMGGOACFE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LGOIEJGIHJF_LNEMGGOACFE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
