#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KPFMMNIAFDE_EALDNGNNBBI_ENJHHHGBCLA_OFFSET UNITYSDK_OFFSET(0x1586FC40)
#define KPFMMNIAFDE_EALDNGNNBBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1586FC30)

inline static constexpr unsigned int KPFMMNIAFDE_EALDNGNNBBI_TypeDefinitionIndex = 82437;

class KPFMMNIAFDE_EALDNGNNBBI : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* PKEMPOEHCNP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_EALDNGNNBBI__CTOR_OFFSET))(this);
	}

	::System::Void ENJHHHGBCLA(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_EALDNGNNBBI_ENJHHHGBCLA_OFFSET))(this, LFMOEMGMMNA);
	}
};
