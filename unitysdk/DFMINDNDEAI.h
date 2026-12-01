#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NodeGraph/VariantUnion.h"
#include "unitysdk/NodeGraph/VariantUnion_VariantType.h"
#include "unitysdk/System/Object.h"

class ECCDINHDBND;
namespace System { class String; }

#define DFMINDNDEAI_BMCGKCMOKDN_OFFSET UNITYSDK_OFFSET(0x19300E20)
#define DFMINDNDEAI_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x19300FA0)
#define DFMINDNDEAI_PMAJJOADIOG_OFFSET UNITYSDK_OFFSET(0x19300F40)
#define DFMINDNDEAI__CTOR_OFFSET UNITYSDK_OFFSET(0x19300E10)

inline static constexpr unsigned int DFMINDNDEAI_TypeDefinitionIndex = 93857;

class DFMINDNDEAI : public ::System::Object
{
public:
	// static const ::System::Int32 KIEDJALAEBN = 0x1; // 0x0
	// static const ::System::Int32 KPHAMDFGMLJ = 0x2; // 0x0
	// static const ::System::Int32 AFAJABOHBPA = 0x3; // 0x0
	::NodeGraph::VariantUnion KNLEKKCNGPC; // 0x10
	::System::Int32 MFIECNEDNDM; // 0x28

	::System::Void _ctor(::System::Int32 JICBBPPJLIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFMINDNDEAI__CTOR_OFFSET))(this, JICBBPPJLIK);
	}

	::ECCDINHDBND* BMCGKCMOKDN(::System::String* DFAEJKIBHIJ)
	{
		return ((::ECCDINHDBND*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DFMINDNDEAI_BMCGKCMOKDN_OFFSET))(this, DFAEJKIBHIJ);
	}

	::NodeGraph::VariantUnion HDPFGJDCONP()
	{
		return ((::NodeGraph::VariantUnion(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMINDNDEAI_HDPFGJDCONP_OFFSET))(this);
	}

	::NodeGraph::VariantUnion_VariantType PMAJJOADIOG()
	{
		return ((::NodeGraph::VariantUnion_VariantType(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMINDNDEAI_PMAJJOADIOG_OFFSET))(this);
	}
};
