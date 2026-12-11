#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"

namespace System { class Object; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CastToNode_1_TypeDefinitionIndex = 11241;

	template <typename T>
	class CastToNode_1 : public ::miHoYo::HYG::Scripting::ExecutableNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Object*>* inDataObject; // 0x0
		::miHoYo::HYG::Scripting::OutExecPort* outExec; // 0x0
		::miHoYo::HYG::Scripting::OutExecPort* outExecCastFailed; // 0x0
		::miHoYo::HYG::Scripting::OutDataPort_1<T>* outDataResult; // 0x0
	};
}
