#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define F7882B433C7F15C0_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xA6E4760)
#define F7882B433C7F15C0_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA6E4770)
#define F7882B433C7F15C0_B5A91CB693318A88_OFFSET UNITYSDK_OFFSET(0xA6E4B30)
#define F7882B433C7F15C0_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA6E48E0)
#define F7882B433C7F15C0_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xA6E4AE0)
#define F7882B433C7F15C0_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xA6E5510)
#define F7882B433C7F15C0_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xA6E4AA0)
#define F7882B433C7F15C0_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xA6E4690)
#define F7882B433C7F15C0_E689371273797693_OFFSET UNITYSDK_OFFSET(0xA6E4AD0)
#define F7882B433C7F15C0_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xA6E4B70)
#define F7882B433C7F15C0_E90F5AAC0D09C336_OFFSET UNITYSDK_OFFSET(0xA6E4AC0)
#define F7882B433C7F15C0_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xA6E50F0)
#define F7882B433C7F15C0_EF4E97C8660B8967_OFFSET UNITYSDK_OFFSET(0xA6E4AB0)
#define F7882B433C7F15C0_FB727CE4903EA7B0_OFFSET UNITYSDK_OFFSET(0xA6E4A90)
#define F7882B433C7F15C0__CCTOR_OFFSET UNITYSDK_OFFSET(0xA6E4B10)
#define F7882B433C7F15C0__CTOR_OFFSET UNITYSDK_OFFSET(0xA6E4B50)

inline static constexpr unsigned int F7882B433C7F15C0_TypeDefinitionIndex = 25744;

class F7882B433C7F15C0 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F7882B433C7F15C0_TypeDefinitionIndex)->GetStaticField(0x7678, 1);
	}
	::miHoYo::HYG::GameplayTags::GameplayTag F923F072D4F0DF7C; // 0x10
	::UnityEngine::Vector3 F7C47C0CB4DF22DF; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F7882B433C7F15C0__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7882B433C7F15C0__CTOR_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F7882B433C7F15C0_BF237D71814E0515_OFFSET))();
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F7882B433C7F15C0_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F7882B433C7F15C0_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F7882B433C7F15C0_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FB727CE4903EA7B0()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + F7882B433C7F15C0_FB727CE4903EA7B0_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F7882B433C7F15C0_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EF4E97C8660B8967(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F7882B433C7F15C0_EF4E97C8660B8967_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E90F5AAC0D09C336(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F7882B433C7F15C0_E90F5AAC0D09C336_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F7882B433C7F15C0_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F7882B433C7F15C0_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::UnityEngine::Vector3 B5A91CB693318A88()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F7882B433C7F15C0_B5A91CB693318A88_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F7882B433C7F15C0_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F7882B433C7F15C0_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7882B433C7F15C0_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
