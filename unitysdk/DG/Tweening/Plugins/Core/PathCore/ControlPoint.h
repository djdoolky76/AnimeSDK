#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define DG_TWEENING_PLUGINS_CORE_PATHCORE_CONTROLPOINT_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0xD970AF0)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_CONTROLPOINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD970310)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_CONTROLPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xD965D50)

namespace DG::Tweening::Plugins::Core::PathCore
{
	inline static constexpr unsigned int ControlPoint_TypeDefinitionIndex = 58453;

	struct alignas(4) ControlPoint
	{
		::UnityEngine::Vector3 a; // 0x10
		::UnityEngine::Vector3 b; // 0x1C

		::System::Void _ctor(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_CONTROLPOINT__CTOR_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_CONTROLPOINT_TOSTRING_OFFSET))(this);
		}

		/*
		static ::DG::Tweening::Plugins::Core::PathCore::ControlPoint op_Addition(::DG::Tweening::Plugins::Core::PathCore::ControlPoint B5ECA2A6930B7149, ::UnityEngine::Vector3 EA22924C70403BEB)
		{
			return ((::DG::Tweening::Plugins::Core::PathCore::ControlPoint(*)(::DG::Tweening::Plugins::Core::PathCore::ControlPoint, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_CONTROLPOINT_OP_ADDITION_OFFSET))(B5ECA2A6930B7149, EA22924C70403BEB);
		}
		*/
	};
}
