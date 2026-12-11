#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class EC859E2F901CEE78;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E4DC75A794432229_B8359B9EBE6A7C6E_OFFSET UNITYSDK_OFFSET(0xC459580)
#define E4DC75A794432229_BE4F00788A0EDD92_OFFSET UNITYSDK_OFFSET(0xC458560)
#define E4DC75A794432229_E62EB2D9D0F9CEA3_OFFSET UNITYSDK_OFFSET(0xC459E50)
#define E4DC75A794432229_E71618FD81B77373_OFFSET UNITYSDK_OFFSET(0xC458150)
#define E4DC75A794432229_EB0E46D03DD18D65_OFFSET UNITYSDK_OFFSET(0xC457F70)
#define E4DC75A794432229_EEDD0E94CC129325_OFFSET UNITYSDK_OFFSET(0xC4590A0)
#define E4DC75A794432229_F1AA45E559D8C7AB_OFFSET UNITYSDK_OFFSET(0xC458900)
#define E4DC75A794432229_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xC458DB0)
#define E4DC75A794432229_F30BD3AD199393A8_OFFSET UNITYSDK_OFFSET(0xC4596C0)
#define E4DC75A794432229_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xC459A20)
#define E4DC75A794432229_FE554DC7220FAF5E_OFFSET UNITYSDK_OFFSET(0xC4598A0)
#define E4DC75A794432229__CTOR_OFFSET UNITYSDK_OFFSET(0xC45A4A0)

inline static constexpr unsigned int E4DC75A794432229_TypeDefinitionIndex = 12965;

class E4DC75A794432229 : public ::System::Object
{
public:
	// static const ::System::Int32 FD5968BE05159738 = 0x3; // 0x0
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* AD4778F39F9D4705; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* AC39423629CF9DF1; // 0x18
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* EE3DA4DDF4C2B194; // 0x20
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::EC859E2F901CEE78*>*>* F66DF32AA7ABB0E8; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4DC75A794432229__CTOR_OFFSET))(this);
	}

	::System::Boolean EB0E46D03DD18D65(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + E4DC75A794432229_EB0E46D03DD18D65_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void BE4F00788A0EDD92(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + E4DC75A794432229_BE4F00788A0EDD92_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void F1AA45E559D8C7AB(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + E4DC75A794432229_F1AA45E559D8C7AB_OFFSET))(this, F292D0538C50B485, EA4F97DD668BF1E6);
	}

	::System::Void E71618FD81B77373(::System::Int32 F5DF2CCC7A82976F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E4DC75A794432229_E71618FD81B77373_OFFSET))(this, F5DF2CCC7A82976F);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4DC75A794432229_F1B304E66804104C_OFFSET))(this);
	}

	::System::Void EEDD0E94CC129325(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + E4DC75A794432229_EEDD0E94CC129325_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	static ::System::Boolean F30BD3AD199393A8(::EC859E2F901CEE78* A01AB0D7C9C0C53B, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Boolean(*)(::EC859E2F901CEE78*, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + E4DC75A794432229_F30BD3AD199393A8_OFFSET))(A01AB0D7C9C0C53B, F292D0538C50B485);
	}

	static ::System::Boolean B8359B9EBE6A7C6E(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E4DC75A794432229_B8359B9EBE6A7C6E_OFFSET))(AF861BD530DB4C30);
	}

	::System::Void F86C5D467503C278(::System::Collections::Generic::List_1<::EC859E2F901CEE78*>* A22CD886C1C39A99)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::EC859E2F901CEE78*>*))((::PBYTE)hIl2Cpp + E4DC75A794432229_F86C5D467503C278_OFFSET))(this, A22CD886C1C39A99);
	}

	::System::Void FE554DC7220FAF5E(::EC859E2F901CEE78* A01AB0D7C9C0C53B, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::EC859E2F901CEE78*, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + E4DC75A794432229_FE554DC7220FAF5E_OFFSET))(this, A01AB0D7C9C0C53B, F292D0538C50B485, EA4F97DD668BF1E6);
	}

	::System::Void E62EB2D9D0F9CEA3(::EC859E2F901CEE78* A01AB0D7C9C0C53B, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::EC859E2F901CEE78*, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + E4DC75A794432229_E62EB2D9D0F9CEA3_OFFSET))(this, A01AB0D7C9C0C53B, F292D0538C50B485, EA4F97DD668BF1E6);
	}
};
