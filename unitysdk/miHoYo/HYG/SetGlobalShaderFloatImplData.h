#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A9709DBFAB2DE444;
namespace System { class String; }

#define MIHOYO_HYG_SETGLOBALSHADERFLOATIMPLDATA_CREATERUNTIMEIMPL_OFFSET UNITYSDK_OFFSET(0xB62E020)
#define MIHOYO_HYG_SETGLOBALSHADERFLOATIMPLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB62E190)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SetGlobalShaderFloatImplData_TypeDefinitionIndex = 8267;

	class SetGlobalShaderFloatImplData : public ::System::Object
	{
	public:
		::System::String* KeyWord; // 0x10
		::System::Single Value; // 0x18
		::System::Boolean Seal; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETGLOBALSHADERFLOATIMPLDATA__CTOR_OFFSET))(this);
		}

		::A9709DBFAB2DE444* CreateRuntimeImpl()
		{
			return ((::A9709DBFAB2DE444*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETGLOBALSHADERFLOATIMPLDATA_CREATERUNTIMEIMPL_OFFSET))(this);
		}
	};
}
