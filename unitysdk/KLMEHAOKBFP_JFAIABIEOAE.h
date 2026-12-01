#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NodeCanvas::Framework { class Node; }
namespace ParadoxNotion { class HierarchyTree_Element; }

#define KLMEHAOKBFP_JFAIABIEOAE_LGMELNJGGGJ_OFFSET UNITYSDK_OFFSET(0x17E813D0)
#define KLMEHAOKBFP_JFAIABIEOAE__CTOR_OFFSET UNITYSDK_OFFSET(0x17E813C0)

inline static constexpr unsigned int KLMEHAOKBFP_JFAIABIEOAE_TypeDefinitionIndex = 88039;

class KLMEHAOKBFP_JFAIABIEOAE : public ::System::Object
{
public:
	::ParadoxNotion::HierarchyTree_Element* PHHDCIKMJBO; // 0x10
	::NodeCanvas::Framework::Node* FNHKMGINAKP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLMEHAOKBFP_JFAIABIEOAE__CTOR_OFFSET))(this);
	}

	::System::Int32 LGMELNJGGGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLMEHAOKBFP_JFAIABIEOAE_LGMELNJGGGJ_OFFSET))(this);
	}
};
