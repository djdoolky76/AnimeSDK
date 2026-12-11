#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A259B0F787577772.h"
#include "unitysdk/A9709DBFAB2DE444.h"
#include "unitysdk/miHoYo/HYG/LucaHeartEffectApplyPhase.h"

namespace System { class Object; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG { class SetGlobalShaderTextureImplData; }

#define F9906447F3F6BEDC_A2CA9BA9A735AED6_OFFSET UNITYSDK_OFFSET(0xD083230)
#define F9906447F3F6BEDC_A730175852D27398_OFFSET UNITYSDK_OFFSET(0xD083400)
#define F9906447F3F6BEDC_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xD082D90)
#define F9906447F3F6BEDC_AA8400532D13BD15_OFFSET UNITYSDK_OFFSET(0xD082FB0)
#define F9906447F3F6BEDC_E2C601763957671B_OFFSET UNITYSDK_OFFSET(0xD083380)
#define F9906447F3F6BEDC_EBCCE5D04DBDAD81_OFFSET UNITYSDK_OFFSET(0xD083370)
#define F9906447F3F6BEDC_EE398F9C78F4BA3E_OFFSET UNITYSDK_OFFSET(0xD083220)
#define F9906447F3F6BEDC__CTOR_OFFSET UNITYSDK_OFFSET(0xD083390)

inline static constexpr unsigned int F9906447F3F6BEDC_TypeDefinitionIndex = 17121;

class F9906447F3F6BEDC : public ::A9709DBFAB2DE444
{
public:
	::UnityEngine::Texture2D* A907410C64D889E8; // 0x18
	::A259B0F787577772 ACA2273FF7CAAB15; // 0x20
	::System::Boolean E9C6B4A720E8EA53; // 0x24

	::System::Void _ctor(::miHoYo::HYG::SetGlobalShaderTextureImplData* E4A8E8C10327E0AC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SetGlobalShaderTextureImplData*))((::PBYTE)hIl2Cpp + F9906447F3F6BEDC__CTOR_OFFSET))(this, E4A8E8C10327E0AC);
	}

	::System::Void A8B27057BAA3CFC7(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + F9906447F3F6BEDC_A8B27057BAA3CFC7_OFFSET))(this, BA929416C83B74B3);
	}

	::System::Void EE398F9C78F4BA3E(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + F9906447F3F6BEDC_EE398F9C78F4BA3E_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A2CA9BA9A735AED6(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + F9906447F3F6BEDC_A2CA9BA9A735AED6_OFFSET))(this, BA929416C83B74B3);
	}

	::System::Void EBCCE5D04DBDAD81(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + F9906447F3F6BEDC_EBCCE5D04DBDAD81_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::LucaHeartEffectApplyPhase E2C601763957671B()
	{
		return ((::miHoYo::HYG::LucaHeartEffectApplyPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + F9906447F3F6BEDC_E2C601763957671B_OFFSET))(this);
	}

	::System::Void AA8400532D13BD15(::UnityEngine::Texture2D* B8D498C47B287F78)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + F9906447F3F6BEDC_AA8400532D13BD15_OFFSET))(this, B8D498C47B287F78);
	}

	::System::Void A730175852D27398(::System::UInt64 F53C488BAE32CF2B, ::System::Boolean F56452E267C241F0, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::Texture2D* B8D498C47B287F78)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + F9906447F3F6BEDC_A730175852D27398_OFFSET))(this, F53C488BAE32CF2B, F56452E267C241F0, E60C781D5FF2FD9B, B8D498C47B287F78);
	}
};
