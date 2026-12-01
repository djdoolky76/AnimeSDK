#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEJOFFKEBDC.h"
#include "unitysdk/NodeGraph/VariantUnion.h"

class DLMOFOEEENC;
class MPJCNIBHJNE;

#define GOPGCCDJAEE_HIEELKINLEE_OFFSET UNITYSDK_OFFSET(0x16861DD0)
#define GOPGCCDJAEE_MIPILNDDPMK_OFFSET UNITYSDK_OFFSET(0x16861C50)
#define GOPGCCDJAEE__CTOR_OFFSET UNITYSDK_OFFSET(0x16861C40)

inline static constexpr unsigned int GOPGCCDJAEE_TypeDefinitionIndex = 87504;

class GOPGCCDJAEE : public ::CEJOFFKEBDC
{
public:
	::System::Void _ctor(::DLMOFOEEENC* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::DLMOFOEEENC*))((::PBYTE)hIl2Cpp + GOPGCCDJAEE__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::MPJCNIBHJNE* MIPILNDDPMK(::NodeGraph::VariantUnion NEHBKNAHKAA, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::MPJCNIBHJNE*(*)(::PVOID, ::NodeGraph::VariantUnion, ::System::Int32))((::PBYTE)hIl2Cpp + GOPGCCDJAEE_MIPILNDDPMK_OFFSET))(this, NEHBKNAHKAA, BIOCAHKFBAA);
	}

	::MPJCNIBHJNE* HIEELKINLEE(::NodeGraph::VariantUnion JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI)
	{
		return ((::MPJCNIBHJNE*(*)(::PVOID, ::NodeGraph::VariantUnion, ::System::Int32))((::PBYTE)hIl2Cpp + GOPGCCDJAEE_HIEELKINLEE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
