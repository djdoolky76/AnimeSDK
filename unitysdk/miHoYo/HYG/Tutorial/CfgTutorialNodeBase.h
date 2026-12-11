#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tutorial { class RuntimeTutorialNodeBase; }

#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODEBASE_BUILDCONFIGVAR_OFFSET UNITYSDK_OFFSET(0xC62FFB0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODEBASE_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC630050)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODEBASE_GET_RUNTIMENODE_OFFSET UNITYSDK_OFFSET(0xC62FF90)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODEBASE_NEEDSHOWARROWANIMATION_OFFSET UNITYSDK_OFFSET(0xC6300F0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODEBASE_SET_RUNTIMENODE_OFFSET UNITYSDK_OFFSET(0xC630190)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC62FFA0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int CfgTutorialNodeBase_TypeDefinitionIndex = 13551;

	class CfgTutorialNodeBase
	{
	public:
		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* _RuntimeNode_k__BackingField; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODEBASE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* get_RuntimeNode()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODEBASE_GET_RUNTIMENODE_OFFSET))(this);
		}

		::System::Void BuildConfigVar()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODEBASE_BUILDCONFIGVAR_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODEBASE_CREATERUNTIME_OFFSET))(this);
		}

		::System::Boolean NeedShowArrowAnimation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODEBASE_NEEDSHOWARROWANIMATION_OFFSET))(this);
		}

		::System::Void set_RuntimeNode(::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODEBASE_SET_RUNTIMENODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
