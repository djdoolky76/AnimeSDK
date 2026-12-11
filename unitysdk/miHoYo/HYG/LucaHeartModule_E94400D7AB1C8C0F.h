#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class LucaHeartUpdateCurInfoReq; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LUCAHEARTMODULE_E94400D7AB1C8C0F_EAC15CA72CE83858_OFFSET UNITYSDK_OFFSET(0xBB8A3A0)
#define MIHOYO_HYG_LUCAHEARTMODULE_E94400D7AB1C8C0F_FAB231C40ACCBCD3_OFFSET UNITYSDK_OFFSET(0xBB8A390)
#define MIHOYO_HYG_LUCAHEARTMODULE_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBB8A340)
#define MIHOYO_HYG_LUCAHEARTMODULE_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8A380)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LucaHeartModule_E94400D7AB1C8C0F_TypeDefinitionIndex = 10112;

	class LucaHeartModule_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::LucaHeartUpdateCurInfoReq*>** StaticGet_FB6934DF2BB3750F()
		{
			return (::System::Action_1<::Proto::LucaHeartUpdateCurInfoReq*>**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCF68, 2);
		}
		static ::miHoYo::HYG::LucaHeartModule_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::LucaHeartModule_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCF70, 2);
		}
		static ::System::Action_1<::Proto::LucaHeartUpdateCurInfoReq*>** StaticGet_ADCB5DEC4DDBB44D()
		{
			return (::System::Action_1<::Proto::LucaHeartUpdateCurInfoReq*>**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCF78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Void FAB231C40ACCBCD3(::Proto::LucaHeartUpdateCurInfoReq* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoReq*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_E94400D7AB1C8C0F_FAB231C40ACCBCD3_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void EAC15CA72CE83858(::Proto::LucaHeartUpdateCurInfoReq* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoReq*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_E94400D7AB1C8C0F_EAC15CA72CE83858_OFFSET))(this, B211F7802949BF11);
		}
	};
}
