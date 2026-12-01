#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEJOFFKEBDC.h"
#include "unitysdk/NodeGraph/VariantUnion.h"

class DLMOFOEEENC;
class MPJCNIBHJNE;

#define NJFLAGJMCPG_HIEELKINLEE_OFFSET UNITYSDK_OFFSET(0xF082AA0)
#define NJFLAGJMCPG_MIPILNDDPMK_OFFSET UNITYSDK_OFFSET(0xF082920)
#define NJFLAGJMCPG__CTOR_OFFSET UNITYSDK_OFFSET(0xF082910)

inline static constexpr unsigned int NJFLAGJMCPG_TypeDefinitionIndex = 74498;

class NJFLAGJMCPG : public ::CEJOFFKEBDC
{
public:
	::System::Void _ctor(::DLMOFOEEENC* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::DLMOFOEEENC*))((::PBYTE)hIl2Cpp + NJFLAGJMCPG__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::MPJCNIBHJNE* MIPILNDDPMK(::NodeGraph::VariantUnion NEHBKNAHKAA, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::MPJCNIBHJNE*(*)(::PVOID, ::NodeGraph::VariantUnion, ::System::Int32))((::PBYTE)hIl2Cpp + NJFLAGJMCPG_MIPILNDDPMK_OFFSET))(this, NEHBKNAHKAA, BIOCAHKFBAA);
	}

	::MPJCNIBHJNE* HIEELKINLEE(::NodeGraph::VariantUnion JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI)
	{
		return ((::MPJCNIBHJNE*(*)(::PVOID, ::NodeGraph::VariantUnion, ::System::Int32))((::PBYTE)hIl2Cpp + NJFLAGJMCPG_HIEELKINLEE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
