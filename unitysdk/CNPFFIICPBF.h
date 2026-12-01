#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class PHCFGMJHDFD;
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T> class Action_1; }

#define CNPFFIICPBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1763A020)

inline static constexpr unsigned int CNPFFIICPBF_TypeDefinitionIndex = 93654;

class CNPFFIICPBF : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* FCBDLGFILFM; // 0x10
	::PHCFGMJHDFD* LPGHOEFALFJ; // 0x18
	::System::Func_3<::System::Int32, ::UnityEngine::Vector3, ::System::Boolean>* DEAGMJPALCF; // 0x20
	::System::Boolean OACGGJIJOBD; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 FKKNGOJADLG; // 0x2C
	::System::Int32 AJGHMLMNLMM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNPFFIICPBF__CTOR_OFFSET))(this);
	}
};
