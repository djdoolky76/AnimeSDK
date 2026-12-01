#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class WeakReference_1; }
namespace UnityEngine { class GameObject; }

#define FABBLDLBKPD_NELDGLCCGHP__CTOR_OFFSET UNITYSDK_OFFSET(0x171B49C0)

inline static constexpr unsigned int FABBLDLBKPD_NELDGLCCGHP_TypeDefinitionIndex = 94710;

class FABBLDLBKPD_NELDGLCCGHP : public ::System::Object
{
public:
	::System::WeakReference_1<::UnityEngine::GameObject*>* NNMAMNEJJAL; // 0x10
	::System::Int32 CGHIFLPNBPN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABBLDLBKPD_NELDGLCCGHP__CTOR_OFFSET))(this);
	}
};
