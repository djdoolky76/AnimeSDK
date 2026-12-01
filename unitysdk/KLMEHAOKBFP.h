#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FlowCanvas::Nodes { class SwitchInt; }
namespace NodeCanvas::Framework { class Graph; }
namespace NodeCanvas::Framework { class Node; }
namespace ParadoxNotion { class HierarchyTree_Element; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define KLMEHAOKBFP_CAHKLOMAHGB_OFFSET UNITYSDK_OFFSET(0x15B74740)
#define KLMEHAOKBFP_FDJANAGFJKA_OFFSET UNITYSDK_OFFSET(0x15B74170)
#define KLMEHAOKBFP_GGNICMNPPLN_1_OFFSET UNITYSDK_OFFSET(0x15B75360)
#define KLMEHAOKBFP_GGNICMNPPLN_OFFSET UNITYSDK_OFFSET(0x15B748E0)
#define KLMEHAOKBFP_JDMOKKHNMEK_OFFSET UNITYSDK_OFFSET(0x15B73F50)

inline static constexpr unsigned int KLMEHAOKBFP_TypeDefinitionIndex = 88037;

class KLMEHAOKBFP : public ::System::Object
{
public:
	static ::System::Threading::Tasks::Task_1<::System::Int32>* JDMOKKHNMEK(::NodeCanvas::Framework::Graph* KDGLIEKCDJB, ::NodeCanvas::Framework::Node* FNHKMGINAKP)
	{
		return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::NodeCanvas::Framework::Graph*, ::NodeCanvas::Framework::Node*))((::PBYTE)hIl2Cpp + KLMEHAOKBFP_JDMOKKHNMEK_OFFSET))(KDGLIEKCDJB, FNHKMGINAKP);
	}

	static ::System::Void FDJANAGFJKA(::System::Collections::Generic::HashSet_1<::NodeCanvas::Framework::Node*>*& DDIIIKPBOPM, ::FlowCanvas::Nodes::SwitchInt* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::NodeCanvas::Framework::Node*>*&, ::FlowCanvas::Nodes::SwitchInt*))((::PBYTE)hIl2Cpp + KLMEHAOKBFP_FDJANAGFJKA_OFFSET))(DDIIIKPBOPM, HJONGEBNAHE);
	}

	static ::System::Int32 GGNICMNPPLN(::NodeCanvas::Framework::Graph* KDGLIEKCDJB, ::NodeCanvas::Framework::Node* FNHKMGINAKP)
	{
		return ((::System::Int32(*)(::NodeCanvas::Framework::Graph*, ::NodeCanvas::Framework::Node*))((::PBYTE)hIl2Cpp + KLMEHAOKBFP_GGNICMNPPLN_OFFSET))(KDGLIEKCDJB, FNHKMGINAKP);
	}

	static ::System::Int32 CAHKLOMAHGB(::NodeCanvas::Framework::Node* DNDEDPBHDOD)
	{
		return ((::System::Int32(*)(::NodeCanvas::Framework::Node*))((::PBYTE)hIl2Cpp + KLMEHAOKBFP_CAHKLOMAHGB_OFFSET))(DNDEDPBHDOD);
	}

	static ::System::Int32 GGNICMNPPLN_1(::ParadoxNotion::HierarchyTree_Element* GIJJGMJMOOH, ::NodeCanvas::Framework::Node* FNHKMGINAKP)
	{
		return ((::System::Int32(*)(::ParadoxNotion::HierarchyTree_Element*, ::NodeCanvas::Framework::Node*))((::PBYTE)hIl2Cpp + KLMEHAOKBFP_GGNICMNPPLN_1_OFFSET))(GIJJGMJMOOH, FNHKMGINAKP);
	}
};
