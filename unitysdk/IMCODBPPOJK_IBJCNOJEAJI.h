#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EIGIPNDLCJJ;
class PNPBBNICOEG;
namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }

#define IMCODBPPOJK_IBJCNOJEAJI_DGMOPMEFFBM_OFFSET UNITYSDK_OFFSET(0x146FB1A0)
#define IMCODBPPOJK_IBJCNOJEAJI_FJGMELBMFEL_OFFSET UNITYSDK_OFFSET(0x146FB180)
#define IMCODBPPOJK_IBJCNOJEAJI_HCHFOPOHIIE_OFFSET UNITYSDK_OFFSET(0x146FB150)
#define IMCODBPPOJK_IBJCNOJEAJI__CTOR_OFFSET UNITYSDK_OFFSET(0x146FB140)

inline static constexpr unsigned int IMCODBPPOJK_IBJCNOJEAJI_TypeDefinitionIndex = 52675;

class IMCODBPPOJK_IBJCNOJEAJI : public ::System::Object
{
public:
	::UnityEngine::Events::UnityAction_1<::System::Boolean>* DKNPACKFMGM; // 0x10
	::EIGIPNDLCJJ* PEKMLOHDBHO; // 0x18
	::PNPBBNICOEG* NHELBHAEAIK; // 0x20
	::UnityEngine::Events::UnityAction* GDOGEABLGGD; // 0x28
	::UnityEngine::Events::UnityAction_1<::System::Boolean>* CCGLIINOLOE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCODBPPOJK_IBJCNOJEAJI__CTOR_OFFSET))(this);
	}

	::System::Void HCHFOPOHIIE(::System::Boolean EJAOBAFEBDH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IMCODBPPOJK_IBJCNOJEAJI_HCHFOPOHIIE_OFFSET))(this, EJAOBAFEBDH);
	}

	::System::Void FJGMELBMFEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCODBPPOJK_IBJCNOJEAJI_FJGMELBMFEL_OFFSET))(this);
	}

	::System::Void DGMOPMEFFBM(::System::Boolean EJAOBAFEBDH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IMCODBPPOJK_IBJCNOJEAJI_DGMOPMEFFBM_OFFSET))(this, EJAOBAFEBDH);
	}
};
