#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFOBOBLNKLK.h"
#include "unitysdk/MKDOAGJEFNF.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define NNPEOEBPBFO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x108863B0)
#define NNPEOEBPBFO__CTOR_OFFSET UNITYSDK_OFFSET(0x10886350)

inline static constexpr unsigned int NNPEOEBPBFO_TypeDefinitionIndex = 81319;

class NNPEOEBPBFO : public ::System::Object
{
public:
	::System::Action* LJPCEGIHNLN; // 0x10
	::System::Action_1<::MKDOAGJEFNF>* NILNJIOIHOA; // 0x18
	::System::Action* IBMFCDDPEBO; // 0x20
	::FFOBOBLNKLK BBILCPFEBEF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNPEOEBPBFO__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNPEOEBPBFO_OCBKAGJIFII_OFFSET))(this);
	}
};
