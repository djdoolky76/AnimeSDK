#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F205E1D8E22DFDE7.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/EICObjectTemplate.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/A91C2FE8BA999717_BoxTrans.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B5965ABF69BEAE50;
class B5BC5960FD0E048B;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define A91C2FE8BA999717_A424933754CCB386_OFFSET UNITYSDK_OFFSET(0x9844BA0)
#define A91C2FE8BA999717_A5F9892FC1EA66A3_OFFSET UNITYSDK_OFFSET(0x98434D0)
#define A91C2FE8BA999717_A7CD89265417CB95_OFFSET UNITYSDK_OFFSET(0x98448F0)
#define A91C2FE8BA999717_B15ED8D97DBD54FE_1_OFFSET UNITYSDK_OFFSET(0x9843C70)
#define A91C2FE8BA999717_B15ED8D97DBD54FE_OFFSET UNITYSDK_OFFSET(0x9841FE0)
#define A91C2FE8BA999717_B1672B5606AA6949_OFFSET UNITYSDK_OFFSET(0x9844600)
#define A91C2FE8BA999717_B1D7C7D00C8B0ABB_OFFSET UNITYSDK_OFFSET(0x9842780)
#define A91C2FE8BA999717_B2E85F34F69F488F_OFFSET UNITYSDK_OFFSET(0x9842B00)
#define A91C2FE8BA999717_B6012FB26131C0D1_OFFSET UNITYSDK_OFFSET(0x98425B0)
#define A91C2FE8BA999717_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x98435A0)
#define A91C2FE8BA999717_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0x98448E0)
#define A91C2FE8BA999717_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0x98432A0)
#define A91C2FE8BA999717_E71C61017FD294A7_OFFSET UNITYSDK_OFFSET(0x9841DA0)
#define A91C2FE8BA999717_E887FBC9CB9F5114_OFFSET UNITYSDK_OFFSET(0x9844CA0)
#define A91C2FE8BA999717_ED4A430E9C5D78BA_OFFSET UNITYSDK_OFFSET(0x9843660)
#define A91C2FE8BA999717_EF06F156CF23FD0D_OFFSET UNITYSDK_OFFSET(0x9843590)
#define A91C2FE8BA999717_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x98447F0)
#define A91C2FE8BA999717_F35B520F4F6396CE_OFFSET UNITYSDK_OFFSET(0x9843420)
#define A91C2FE8BA999717_F50CBC6C54B42305_OFFSET UNITYSDK_OFFSET(0x98447E0)
#define A91C2FE8BA999717_F64CD72690B71E32_OFFSET UNITYSDK_OFFSET(0x9843000)
#define A91C2FE8BA999717_F6E2F485AC39E51A_OFFSET UNITYSDK_OFFSET(0x9842680)
#define A91C2FE8BA999717_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0x9843EA0)
#define A91C2FE8BA999717_F922129AF7A7DC1F_OFFSET UNITYSDK_OFFSET(0x9842300)
#define A91C2FE8BA999717_FA71111EC168D9B1_OFFSET UNITYSDK_OFFSET(0x9842AF0)
#define A91C2FE8BA999717_FE64081FF3DDDCB4_OFFSET UNITYSDK_OFFSET(0x9843BA0)
#define A91C2FE8BA999717__CTOR_OFFSET UNITYSDK_OFFSET(0x98435B0)

inline static constexpr unsigned int A91C2FE8BA999717_TypeDefinitionIndex = 21810;

class A91C2FE8BA999717 : public ::miHoYo::HYG::Entities::EICObjectTemplate
{
public:
	::UnityEngine::GameObject* F5A4A14404C1E358; // 0xC0
	::B5965ABF69BEAE50* AB623F9B31D5BD47; // 0xC8
	::UnityEngine::Collider* BD6A0BEC013087C1; // 0xD0
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::Dictionary_2<::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*>*>* B13233530B827472; // 0xD8
	::F205E1D8E22DFDE7 E6B98027340A3047; // 0xE0
	::System::Boolean B2C1DAA11420607A; // 0xE4
	::System::Boolean B88648F6A4084F23; // 0xE5

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91C2FE8BA999717__CTOR_OFFSET))(this);
	}

	::System::Void E71C61017FD294A7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_E71C61017FD294A7_OFFSET))(this);
	}

	::System::Boolean F922129AF7A7DC1F(::System::Action_1<::miHoYo::HYG::Entities::Entity>* FF7EBCA8F9C8FEF2)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_F922129AF7A7DC1F_OFFSET))(this, FF7EBCA8F9C8FEF2);
	}

	::System::Boolean F6E2F485AC39E51A(::System::Action_1<::miHoYo::HYG::Entities::Entity>* FBBADAAE27458151)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_F6E2F485AC39E51A_OFFSET))(this, FBBADAAE27458151);
	}

	::System::Void B1D7C7D00C8B0ABB(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* ADC88F0DDBBE0FFA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_B1D7C7D00C8B0ABB_OFFSET))(this, AF861BD530DB4C30, ADC88F0DDBBE0FFA);
	}

	::UnityEngine::Collider* FA71111EC168D9B1()
	{
		return ((::UnityEngine::Collider*(*)(::PVOID))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_FA71111EC168D9B1_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData B2E85F34F69F488F(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData E2C8CEC773CF67E5)
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_B2E85F34F69F488F_OFFSET))(this, E2C8CEC773CF67E5);
	}

	::System::Void F64CD72690B71E32()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_F64CD72690B71E32_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void A5F9892FC1EA66A3(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_A5F9892FC1EA66A3_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void EF06F156CF23FD0D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_EF06F156CF23FD0D_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void B15ED8D97DBD54FE(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_B15ED8D97DBD54FE_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Void ED4A430E9C5D78BA(::A91C2FE8BA999717_BoxTrans A54AC831DB639E1B)
	{
		return ((::System::Void(*)(::PVOID, ::A91C2FE8BA999717_BoxTrans))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_ED4A430E9C5D78BA_OFFSET))(this, A54AC831DB639E1B);
	}

	::System::Void B15ED8D97DBD54FE_1(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* ADC88F0DDBBE0FFA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_B15ED8D97DBD54FE_1_OFFSET))(this, AF861BD530DB4C30, ADC88F0DDBBE0FFA);
	}

	::System::Void F739C6FC143EEA0E(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void F50CBC6C54B42305(::UnityEngine::Collider* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_F50CBC6C54B42305_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6012FB26131C0D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_B6012FB26131C0D1_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B1672B5606AA6949()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_B1672B5606AA6949_OFFSET))(this);
	}

	::System::Boolean A7CD89265417CB95(::System::Action_1<::miHoYo::HYG::Entities::Entity>* FBBADAAE27458151)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_A7CD89265417CB95_OFFSET))(this, FBBADAAE27458151);
	}

	::System::Void F35B520F4F6396CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_F35B520F4F6396CE_OFFSET))(this);
	}

	::System::Boolean A424933754CCB386(::System::Action_1<::miHoYo::HYG::Entities::Entity>* FF7EBCA8F9C8FEF2)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_A424933754CCB386_OFFSET))(this, FF7EBCA8F9C8FEF2);
	}

	::System::Void FE64081FF3DDDCB4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_FE64081FF3DDDCB4_OFFSET))(this);
	}

	::System::Boolean E887FBC9CB9F5114(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_E887FBC9CB9F5114_OFFSET))(this, F292D0538C50B485);
	}
};
