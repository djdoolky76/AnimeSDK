#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define BLNCFOLEJIL_NIDEDPBOPLD_ICMOBBIIKHO_OFFSET UNITYSDK_OFFSET(0x2024D0A0)
#define BLNCFOLEJIL_NIDEDPBOPLD__CTOR_OFFSET UNITYSDK_OFFSET(0x2024D090)

inline static constexpr unsigned int BLNCFOLEJIL_NIDEDPBOPLD_TypeDefinitionIndex = 30106;

class BLNCFOLEJIL_NIDEDPBOPLD : public ::System::Object
{
public:
	::System::Func_2<::System::Type*, ::System::Boolean>* GDOGEABLGGD; // 0x10
	::System::Boolean GDLFAPBHAHO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNCFOLEJIL_NIDEDPBOPLD__CTOR_OFFSET))(this);
	}

	::System::Boolean ICMOBBIIKHO(::System::Type* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + BLNCFOLEJIL_NIDEDPBOPLD_ICMOBBIIKHO_OFFSET))(this, FMFNCMCILOL);
	}
};
