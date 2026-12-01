#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEJOFFKEBDC.h"
#include "unitysdk/NodeGraph/VariantUnion.h"

class DLMOFOEEENC;
class MPJCNIBHJNE;

#define AOBIEKGJFAF_HIEELKINLEE_OFFSET UNITYSDK_OFFSET(0x179DE790)
#define AOBIEKGJFAF_MIPILNDDPMK_OFFSET UNITYSDK_OFFSET(0x179DE610)
#define AOBIEKGJFAF__CTOR_OFFSET UNITYSDK_OFFSET(0x179DE600)

inline static constexpr unsigned int AOBIEKGJFAF_TypeDefinitionIndex = 82363;

class AOBIEKGJFAF : public ::CEJOFFKEBDC
{
public:
	::System::Void _ctor(::DLMOFOEEENC* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::DLMOFOEEENC*))((::PBYTE)hIl2Cpp + AOBIEKGJFAF__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::MPJCNIBHJNE* MIPILNDDPMK(::NodeGraph::VariantUnion NEHBKNAHKAA, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::MPJCNIBHJNE*(*)(::PVOID, ::NodeGraph::VariantUnion, ::System::Int32))((::PBYTE)hIl2Cpp + AOBIEKGJFAF_MIPILNDDPMK_OFFSET))(this, NEHBKNAHKAA, BIOCAHKFBAA);
	}

	::MPJCNIBHJNE* HIEELKINLEE(::NodeGraph::VariantUnion JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI)
	{
		return ((::MPJCNIBHJNE*(*)(::PVOID, ::NodeGraph::VariantUnion, ::System::Int32))((::PBYTE)hIl2Cpp + AOBIEKGJFAF_HIEELKINLEE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
