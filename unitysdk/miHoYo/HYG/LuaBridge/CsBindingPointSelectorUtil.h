#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/CommonBindingPointTag.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_LUABRIDGE_CSBINDINGPOINTSELECTORUTIL_GETCOMMONBINDINGPOINTORROOT_OFFSET UNITYSDK_OFFSET(0xB1DBD50)
#define MIHOYO_HYG_LUABRIDGE_CSBINDINGPOINTSELECTORUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xB1DBD40)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsBindingPointSelectorUtil_TypeDefinitionIndex = 6616;

	class CsBindingPointSelectorUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBINDINGPOINTSELECTORUTIL__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Transform* GetCommonBindingPointOrRoot(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::CommonBindingPointTag AEBCDF3FB252056B, ::System::Boolean& A27D560BA1E2EB74)
		{
			return ((::UnityEngine::Transform*(*)(::System::UInt64, ::miHoYo::HYG::CommonBindingPointTag, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBINDINGPOINTSELECTORUTIL_GETCOMMONBINDINGPOINTORROOT_OFFSET))(FACD45542242DFC4, AEBCDF3FB252056B, A27D560BA1E2EB74);
		}
	};
}
