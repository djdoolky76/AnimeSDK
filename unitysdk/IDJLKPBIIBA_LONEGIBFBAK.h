#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NodeGraph/VariantUnion.h"
#include "unitysdk/System/Object.h"

class IDJLKPBIIBA;
namespace System { template <typename T1, typename T2> class Func_2; }

#define IDJLKPBIIBA_LONEGIBFBAK_BLHKHDEKJIK_OFFSET UNITYSDK_OFFSET(0x11678230)
#define IDJLKPBIIBA_LONEGIBFBAK__CTOR_OFFSET UNITYSDK_OFFSET(0x11678220)

inline static constexpr unsigned int IDJLKPBIIBA_LONEGIBFBAK_TypeDefinitionIndex = 68366;

class IDJLKPBIIBA_LONEGIBFBAK : public ::System::Object
{
public:
	::IDJLKPBIIBA* FNBOEMNMCMG; // 0x10
	::System::Func_2<::NodeGraph::VariantUnion, ::System::Int32>* BEDPNADANLH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJLKPBIIBA_LONEGIBFBAK__CTOR_OFFSET))(this);
	}

	::System::Int32 BLHKHDEKJIK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJLKPBIIBA_LONEGIBFBAK_BLHKHDEKJIK_OFFSET))(this);
	}
};
