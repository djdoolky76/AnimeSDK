#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NodeGraph/VariantUnion.h"
#include "unitysdk/System/Object.h"

class MPJCNIBHJNE;
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define MPJCNIBHJNE_FAKDGENDECK_CBBIEJKADFH_OFFSET UNITYSDK_OFFSET(0x12789B00)
#define MPJCNIBHJNE_FAKDGENDECK__CTOR_OFFSET UNITYSDK_OFFSET(0x12789AF0)

inline static constexpr unsigned int MPJCNIBHJNE_FAKDGENDECK_TypeDefinitionIndex = 67748;

class MPJCNIBHJNE_FAKDGENDECK : public ::System::Object
{
public:
	::System::Func_3<::NodeGraph::VariantUnion, ::System::Int32, ::System::Int32>* BEDPNADANLH; // 0x10
	::MPJCNIBHJNE* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJCNIBHJNE_FAKDGENDECK__CTOR_OFFSET))(this);
	}

	::System::Int32 CBBIEJKADFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJCNIBHJNE_FAKDGENDECK_CBBIEJKADFH_OFFSET))(this);
	}
};
