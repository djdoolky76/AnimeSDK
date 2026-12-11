#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYO_HYG_LOAD_LOADSETTINGSO_F7F41DE5F90F6ABD_OFFSET UNITYSDK_OFFSET(0x6A1D970)
#define MIHOYO_HYG_LOAD_LOADSETTINGSO__CTOR_OFFSET UNITYSDK_OFFSET(0x6A1D9D0)

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int LoadSettingSO_TypeDefinitionIndex = 32859;

	class LoadSettingSO : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Load::LoadSettingSO** StaticGet_BBB3FDBADEA9CF96()
		{
			return (::miHoYo::HYG::Load::LoadSettingSO**)Il2CppClass::FromTypeDefinitionIndex(LoadSettingSO_TypeDefinitionIndex)->GetStaticField(0x18FE8, 2);
		}
		// static const ::System::String* A3815D644C34BB2F; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADSETTINGSO__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Load::LoadSettingSO* F7F41DE5F90F6ABD()
		{
			return ((::miHoYo::HYG::Load::LoadSettingSO*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_LOADSETTINGSO_F7F41DE5F90F6ABD_OFFSET))();
		}
	};
}
