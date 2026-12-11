#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Behaviour.h"
#include "unitysdk/UnityEngine/Animations/ConstraintSource.h"

#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCECOUNTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1501ADD0)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCEINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1501AF90)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1501AF50)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCE_OFFSET UNITYSDK_OFFSET(0x1501ADE0)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GET_SOURCECOUNT_OFFSET UNITYSDK_OFFSET(0x1501ADC0)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_VALIDATESOURCEINDEX_OFFSET UNITYSDK_OFFSET(0x1501AE30)

namespace UnityEngine::Animations
{
	inline static constexpr unsigned int ParentConstraint_TypeDefinitionIndex = 59869;

	class ParentConstraint : public ::UnityEngine::Behaviour
	{
	public:
		::System::Int32 get_sourceCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GET_SOURCECOUNT_OFFSET))(this);
		}

		::UnityEngine::Animations::ConstraintSource GetSource(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Animations::ConstraintSource(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCE_OFFSET))(this, A49D34EC4D431153);
		}

		static ::System::Int32 GetSourceCountInternal(::UnityEngine::Animations::ParentConstraint* A8BA3DF72DCA74F3)
		{
			return ((::System::Int32(*)(::UnityEngine::Animations::ParentConstraint*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCECOUNTINTERNAL_OFFSET))(A8BA3DF72DCA74F3);
		}

		::System::Void ValidateSourceIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_VALIDATESOURCEINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Animations::ConstraintSource GetSourceInternal(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Animations::ConstraintSource(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCEINTERNAL_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void GetSourceInternal_Injected(::System::Int32 A49D34EC4D431153, ::UnityEngine::Animations::ConstraintSource& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Animations::ConstraintSource&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCEINTERNAL_INJECTED_OFFSET))(this, A49D34EC4D431153, B8B007D6F7F41854);
		}
	};
}
