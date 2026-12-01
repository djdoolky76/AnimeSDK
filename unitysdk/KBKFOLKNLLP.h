#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define KBKFOLKNLLP__CTOR_OFFSET UNITYSDK_OFFSET(0x16B7EEE0)

inline static constexpr unsigned int KBKFOLKNLLP_TypeDefinitionIndex = 44459;

class KBKFOLKNLLP : public ::System::Object
{
public:
	::UnityEngine::Events::UnityAction* EDCGEHOHPPK; // 0x10
	::UnityEngine::Events::UnityAction* GNALAHHOFDL; // 0x18
	::UnityEngine::Events::UnityAction* AFPJDCAFBIK; // 0x20
	::System::Func_1<::System::Boolean>* MEHECIOJKAJ; // 0x28
	::UnityEngine::Events::UnityAction* IOEFCGOFMGD; // 0x30
	::UnityEngine::Events::UnityAction* HGMHJGGHGLN; // 0x38
	::System::Func_1<::System::Boolean>* FGCILDFCPLE; // 0x40
	::UnityEngine::Events::UnityAction* BFCFBNJPBCN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKFOLKNLLP__CTOR_OFFSET))(this);
	}
};
