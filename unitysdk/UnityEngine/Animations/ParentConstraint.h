#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Behaviour.h"
#include "unitysdk/UnityEngine/Animations/ConstraintSource.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCECOUNTINTERNAL_OFFSET UNITYSDK_OFFSET(0x215834A0)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCEINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21583650)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCEINTERNAL_OFFSET UNITYSDK_OFFSET(0x21583610)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCES_OFFSET UNITYSDK_OFFSET(0x215835B0)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCE_OFFSET UNITYSDK_OFFSET(0x215835C0)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GET_SOURCECOUNT_OFFSET UNITYSDK_OFFSET(0x21583490)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x21583480)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_SETSOURCEINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215836B0)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_SETSOURCEINTERNAL_OFFSET UNITYSDK_OFFSET(0x215836A0)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_SETSOURCE_OFFSET UNITYSDK_OFFSET(0x21583660)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_VALIDATESOURCEINDEX_OFFSET UNITYSDK_OFFSET(0x215834B0)
#define UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0x21583420)

namespace UnityEngine::Animations
{
	inline static constexpr unsigned int ParentConstraint_TypeDefinitionIndex = 6712;

	class ParentConstraint : public ::UnityEngine::Behaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT__CTOR_OFFSET))(this);
		}

		static ::System::Void Internal_Create(::UnityEngine::Animations::ParentConstraint* self)
		{
			return ((::System::Void(*)(::UnityEngine::Animations::ParentConstraint*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_INTERNAL_CREATE_OFFSET))(self);
		}

		::System::Int32 get_sourceCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GET_SOURCECOUNT_OFFSET))(this);
		}

		static ::System::Int32 GetSourceCountInternal(::UnityEngine::Animations::ParentConstraint* self)
		{
			return ((::System::Int32(*)(::UnityEngine::Animations::ParentConstraint*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCECOUNTINTERNAL_OFFSET))(self);
		}

		::System::Void ValidateSourceIndex(::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_VALIDATESOURCEINDEX_OFFSET))(this, index);
		}

		::System::Void GetSources(::System::Collections::Generic::List_1<::UnityEngine::Animations::ConstraintSource>* sources)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Animations::ConstraintSource>*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCES_OFFSET))(this, sources);
		}

		::UnityEngine::Animations::ConstraintSource GetSource(::System::Int32 index)
		{
			return ((::UnityEngine::Animations::ConstraintSource(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCE_OFFSET))(this, index);
		}

		::UnityEngine::Animations::ConstraintSource GetSourceInternal(::System::Int32 index)
		{
			return ((::UnityEngine::Animations::ConstraintSource(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCEINTERNAL_OFFSET))(this, index);
		}

		::System::Void SetSource(::System::Int32 index, ::UnityEngine::Animations::ConstraintSource source)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Animations::ConstraintSource))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_SETSOURCE_OFFSET))(this, index, source);
		}

		::System::Void SetSourceInternal(::System::Int32 index, ::UnityEngine::Animations::ConstraintSource source)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Animations::ConstraintSource))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_SETSOURCEINTERNAL_OFFSET))(this, index, source);
		}

		::System::Void GetSourceInternal_Injected(::System::Int32 index, ::UnityEngine::Animations::ConstraintSource& ret)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Animations::ConstraintSource&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_GETSOURCEINTERNAL_INJECTED_OFFSET))(this, index, ret);
		}

		::System::Void SetSourceInternal_Injected(::System::Int32 index, ::UnityEngine::Animations::ConstraintSource& source)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Animations::ConstraintSource&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PARENTCONSTRAINT_SETSOURCEINTERNAL_INJECTED_OFFSET))(this, index, source);
		}
	};
}
