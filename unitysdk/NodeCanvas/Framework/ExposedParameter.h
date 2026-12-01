#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NodeCanvas::Framework { class Variable; }

#define NODECANVAS_FRAMEWORK_EXPOSEDPARAMETER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x2062ED60)
#define NODECANVAS_FRAMEWORK_EXPOSEDPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x2062EF20)

namespace NodeCanvas::Framework
{
	inline static constexpr unsigned int ExposedParameter_TypeDefinitionIndex = 31367;

	class ExposedParameter : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_FRAMEWORK_EXPOSEDPARAMETER__CTOR_OFFSET))(this);
		}

		static ::NodeCanvas::Framework::ExposedParameter* CreateInstance(::NodeCanvas::Framework::Variable* target)
		{
			return ((::NodeCanvas::Framework::ExposedParameter*(*)(::NodeCanvas::Framework::Variable*))((::PBYTE)hIl2Cpp + NODECANVAS_FRAMEWORK_EXPOSEDPARAMETER_CREATEINSTANCE_OFFSET))(target);
		}
	};
}
