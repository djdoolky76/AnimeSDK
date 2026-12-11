#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define F68BC02A46628C26_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xC6DA270)
#define F68BC02A46628C26_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC6DA280)
#define F68BC02A46628C26_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC6D9CF0)
#define F68BC02A46628C26_A2AAEF6C98F716CB_OFFSET UNITYSDK_OFFSET(0xC6D98C0)
#define F68BC02A46628C26_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC6D97A0)
#define F68BC02A46628C26_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xC6DA240)
#define F68BC02A46628C26_BD9E68AD8C6CBC82_OFFSET UNITYSDK_OFFSET(0xC6D9CE0)
#define F68BC02A46628C26_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xC6D9990)
#define F68BC02A46628C26_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xC6D9DE0)
#define F68BC02A46628C26_E689371273797693_OFFSET UNITYSDK_OFFSET(0xC6D99A0)
#define F68BC02A46628C26_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC6D9EB0)
#define F68BC02A46628C26_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC6D99B0)
#define F68BC02A46628C26_EA8DD0C5FE1A15B6_OFFSET UNITYSDK_OFFSET(0xC6D9C00)
#define F68BC02A46628C26_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC6D98E0)
#define F68BC02A46628C26__CCTOR_OFFSET UNITYSDK_OFFSET(0xC6D9D00)
#define F68BC02A46628C26__CTOR_OFFSET UNITYSDK_OFFSET(0xC6D98D0)

inline static constexpr unsigned int F68BC02A46628C26_TypeDefinitionIndex = 13857;

class F68BC02A46628C26 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F68BC02A46628C26_TypeDefinitionIndex)->GetStaticField(0x8B92, 1);
	}
	::miHoYo::HYG::GameplayTags::GameplayTag BCB0F857D98C15F6; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F68BC02A46628C26__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F68BC02A46628C26__CCTOR_OFFSET))();
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F68BC02A46628C26_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A2AAEF6C98F716CB(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F68BC02A46628C26_A2AAEF6C98F716CB_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F68BC02A46628C26_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F68BC02A46628C26_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F68BC02A46628C26_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F68BC02A46628C26_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	static ::miHoYo::HYG::GameplayTags::GameplayTag EA8DD0C5FE1A15B6(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F68BC02A46628C26_EA8DD0C5FE1A15B6_OFFSET))(EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag BD9E68AD8C6CBC82()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + F68BC02A46628C26_BD9E68AD8C6CBC82_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F68BC02A46628C26_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F68BC02A46628C26_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F68BC02A46628C26_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F68BC02A46628C26_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F68BC02A46628C26_BF237D71814E0515_OFFSET))();
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F68BC02A46628C26_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}
};
