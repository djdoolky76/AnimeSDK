#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

class A9709DBFAB2DE444;
namespace System { class String; }

#define MIHOYO_HYG_SETGLOBALSHADERCOLORIMPLDATA_CREATERUNTIMEIMPL_OFFSET UNITYSDK_OFFSET(0x8853600)
#define MIHOYO_HYG_SETGLOBALSHADERCOLORIMPLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x88535E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SetGlobalShaderColorImplData_TypeDefinitionIndex = 19396;

	class SetGlobalShaderColorImplData : public ::System::Object
	{
	public:
		::System::String* KeyWord; // 0x10
		::UnityEngine::Color Color; // 0x18
		::System::Boolean bLinear; // 0x28
		::System::Boolean Seal; // 0x29

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETGLOBALSHADERCOLORIMPLDATA__CTOR_OFFSET))(this);
		}

		::A9709DBFAB2DE444* CreateRuntimeImpl()
		{
			return ((::A9709DBFAB2DE444*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETGLOBALSHADERCOLORIMPLDATA_CREATERUNTIMEIMPL_OFFSET))(this);
		}
	};
}
