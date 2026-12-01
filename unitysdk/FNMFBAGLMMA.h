#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class UIMiddleTip; }
namespace System { template <typename T> class WeakReference_1; }

#define FNMFBAGLMMA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7F58A0)
#define FNMFBAGLMMA__CTOR_OFFSET UNITYSDK_OFFSET(0x7F57F0)

inline static constexpr unsigned int FNMFBAGLMMA_TypeDefinitionIndex = 44253;

struct alignas(8) FNMFBAGLMMA
{
	::System::WeakReference_1<::MoleMole::UIMiddleTip*>* BAAFNNEFADK; // 0x10

	::System::Void _ctor(::MoleMole::UIMiddleTip* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIMiddleTip*))((::PBYTE)hIl2Cpp + FNMFBAGLMMA__CTOR_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMFBAGLMMA_DISPOSE_OFFSET))(this);
	}
};
