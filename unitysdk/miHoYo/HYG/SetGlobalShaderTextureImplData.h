#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A9709DBFAB2DE444;
namespace System { class String; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define MIHOYO_HYG_SETGLOBALSHADERTEXTUREIMPLDATA_CREATERUNTIMEIMPL_OFFSET UNITYSDK_OFFSET(0xA0A8A90)
#define MIHOYO_HYG_SETGLOBALSHADERTEXTUREIMPLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A8B90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SetGlobalShaderTextureImplData_TypeDefinitionIndex = 2606;

	class SetGlobalShaderTextureImplData : public ::System::Object
	{
	public:
		::System::String* KeyWord; // 0x10
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Texture2D*>* Texture2DReference; // 0x18
		::System::Boolean Seal; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETGLOBALSHADERTEXTUREIMPLDATA__CTOR_OFFSET))(this);
		}

		::A9709DBFAB2DE444* CreateRuntimeImpl()
		{
			return ((::A9709DBFAB2DE444*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETGLOBALSHADERTEXTUREIMPLDATA_CREATERUNTIMEIMPL_OFFSET))(this);
		}
	};
}
