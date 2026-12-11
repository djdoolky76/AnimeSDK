#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define FBB77DB845D1A073_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xC721220)
#define FBB77DB845D1A073_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC721910)
#define FBB77DB845D1A073_A50B497E51D51E62_OFFSET UNITYSDK_OFFSET(0xC721230)
#define FBB77DB845D1A073_AEB9BB68B9ADAF82_OFFSET UNITYSDK_OFFSET(0xC721B50)
#define FBB77DB845D1A073_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC721770)
#define FBB77DB845D1A073_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xC721B20)
#define FBB77DB845D1A073_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xC721A60)
#define FBB77DB845D1A073_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xC721210)
#define FBB77DB845D1A073_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xC721680)
#define FBB77DB845D1A073_E689371273797693_OFFSET UNITYSDK_OFFSET(0xC721A50)
#define FBB77DB845D1A073_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC720CA0)
#define FBB77DB845D1A073_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC721260)
#define FBB77DB845D1A073_F194EB81E30D0AA7_OFFSET UNITYSDK_OFFSET(0xC721250)
#define FBB77DB845D1A073_FC4264E2709B37F7_OFFSET UNITYSDK_OFFSET(0xC721240)
#define FBB77DB845D1A073__CCTOR_OFFSET UNITYSDK_OFFSET(0xC721660)
#define FBB77DB845D1A073__CTOR_OFFSET UNITYSDK_OFFSET(0xC721750)

inline static constexpr unsigned int FBB77DB845D1A073_TypeDefinitionIndex = 13967;

class FBB77DB845D1A073 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FBB77DB845D1A073_TypeDefinitionIndex)->GetStaticField(0x8B90, 1);
	}
	::miHoYo::HYG::GameplayTags::GameplayTag A8DB2B8F81DA446D; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag F3A847723625EF1C; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBB77DB845D1A073__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBB77DB845D1A073__CTOR_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FBB77DB845D1A073_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FBB77DB845D1A073_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FBB77DB845D1A073_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A50B497E51D51E62(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FBB77DB845D1A073_A50B497E51D51E62_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FC4264E2709B37F7(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FBB77DB845D1A073_FC4264E2709B37F7_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag F194EB81E30D0AA7()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + FBB77DB845D1A073_F194EB81E30D0AA7_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FBB77DB845D1A073_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FBB77DB845D1A073_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FBB77DB845D1A073_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FBB77DB845D1A073_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBB77DB845D1A073_BCDFC59ACF570A8C_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FBB77DB845D1A073_BF237D71814E0515_OFFSET))();
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FBB77DB845D1A073_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag AEB9BB68B9ADAF82()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + FBB77DB845D1A073_AEB9BB68B9ADAF82_OFFSET))(this);
	}
};
