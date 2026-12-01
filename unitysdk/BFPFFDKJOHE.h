#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NodeCanvas::Framework { class Graph; }
namespace NodeCanvas::Framework { class IBlackboard; }
namespace NodeCanvas::Framework { class Node; }

#define BFPFFDKJOHE_CACFDOMGJFL_OFFSET UNITYSDK_OFFSET(0x13ABBFF0)
#define BFPFFDKJOHE_JKBGLFJOHKC_OFFSET UNITYSDK_OFFSET(0x13ABC050)

inline static constexpr unsigned int BFPFFDKJOHE_TypeDefinitionIndex = 58086;

class BFPFFDKJOHE : public ::System::Object
{
public:
	static ::NodeCanvas::Framework::Graph* CACFDOMGJFL(::NodeCanvas::Framework::Node* HJONGEBNAHE)
	{
		return ((::NodeCanvas::Framework::Graph*(*)(::NodeCanvas::Framework::Node*))((::PBYTE)hIl2Cpp + BFPFFDKJOHE_CACFDOMGJFL_OFFSET))(HJONGEBNAHE);
	}

	static ::NodeCanvas::Framework::IBlackboard* JKBGLFJOHKC(::NodeCanvas::Framework::Node* HJONGEBNAHE)
	{
		return ((::NodeCanvas::Framework::IBlackboard*(*)(::NodeCanvas::Framework::Node*))((::PBYTE)hIl2Cpp + BFPFFDKJOHE_JKBGLFJOHKC_OFFSET))(HJONGEBNAHE);
	}
};
