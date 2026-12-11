#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_F32716AF97347B02__CCTOR_OFFSET UNITYSDK_OFFSET(0x9E15CA0)
#define MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_F32716AF97347B02__CTOR_OFFSET UNITYSDK_OFFSET(0x9E15C90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MainLightRealTimeComponent_F32716AF97347B02_TypeDefinitionIndex = 23049;

	class MainLightRealTimeComponent_F32716AF97347B02 : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_AE05223076DE2F74()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightRealTimeComponent_F32716AF97347B02_TypeDefinitionIndex)->GetStaticField(0x6D44, 1);
		}
		static ::System::Int32* StaticGet_FA3CB501FBD3C474()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightRealTimeComponent_F32716AF97347B02_TypeDefinitionIndex)->GetStaticField(0x6D48, 1);
		}
		static ::System::Int32* StaticGet_E6C035635D7878FE()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightRealTimeComponent_F32716AF97347B02_TypeDefinitionIndex)->GetStaticField(0x6D4C, 1);
		}
		static ::System::Int32* StaticGet_BFB49FFC862C42DF()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightRealTimeComponent_F32716AF97347B02_TypeDefinitionIndex)->GetStaticField(0x6D50, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_F32716AF97347B02__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_F32716AF97347B02__CCTOR_OFFSET))();
		}
	};
}
