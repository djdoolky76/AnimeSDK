#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class EMBCCJABMBE;
class NBMFDPEJCCL;
class OFIKNGFFHBL;
namespace System { template <typename T1, typename T2> class Func_2; }

#define EMBCCJABMBE_HEOCKEKCDAJ_AMNNLMGIAAD_OFFSET UNITYSDK_OFFSET(0x12F2B5D0)
#define EMBCCJABMBE_HEOCKEKCDAJ_KBLGLLGCDFA_OFFSET UNITYSDK_OFFSET(0x12F2B600)
#define EMBCCJABMBE_HEOCKEKCDAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12F2B5C0)

inline static constexpr unsigned int EMBCCJABMBE_HEOCKEKCDAJ_TypeDefinitionIndex = 91360;

class EMBCCJABMBE_HEOCKEKCDAJ : public ::System::Object
{
public:
	::EMBCCJABMBE* FNBOEMNMCMG; // 0x10
	::System::Func_2<::NBMFDPEJCCL*, ::System::Boolean>* NOIIAPNGPJO; // 0x18
	::System::Int32 AKCIJDJKBPC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBCCJABMBE_HEOCKEKCDAJ__CTOR_OFFSET))(this);
	}

	::System::Void AMNNLMGIAAD(::OFIKNGFFHBL* KNIJMGMHKNA, ::OFIKNGFFHBL* GPMPDIGCOMM)
	{
		return ((::System::Void(*)(::PVOID, ::OFIKNGFFHBL*, ::OFIKNGFFHBL*))((::PBYTE)hIl2Cpp + EMBCCJABMBE_HEOCKEKCDAJ_AMNNLMGIAAD_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM);
	}

	::System::Nullable_1<::System::Boolean> KBLGLLGCDFA(::System::Object* LIAKPCCGNHN)
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EMBCCJABMBE_HEOCKEKCDAJ_KBLGLLGCDFA_OFFSET))(this, LIAKPCCGNHN);
	}
};
