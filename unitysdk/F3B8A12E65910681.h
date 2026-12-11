#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneBehavior.h"
#include "unitysdk/E14C0E8CA3EE6EB4.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define F3B8A12E65910681_AB796B9FF9A00C41_OFFSET UNITYSDK_OFFSET(0xC381540)
#define F3B8A12E65910681_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xC381D60)
#define F3B8A12E65910681_E2A66D1592183AF0_OFFSET UNITYSDK_OFFSET(0xC381270)
#define F3B8A12E65910681_E9103C400B3D971E_OFFSET UNITYSDK_OFFSET(0xC381D70)
#define F3B8A12E65910681_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC3818D0)
#define F3B8A12E65910681_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xC381BE0)
#define F3B8A12E65910681_F0F87D6872F231F8_OFFSET UNITYSDK_OFFSET(0xC381260)
#define F3B8A12E65910681_F8D9BBD1718886DE_OFFSET UNITYSDK_OFFSET(0xC381070)
#define F3B8A12E65910681__CCTOR_OFFSET UNITYSDK_OFFSET(0xC3818B0)
#define F3B8A12E65910681__CTOR_OFFSET UNITYSDK_OFFSET(0xC381830)

inline static constexpr unsigned int F3B8A12E65910681_TypeDefinitionIndex = 12543;

class F3B8A12E65910681 : public ::miHoYo::HYG::GameSceneBehavior
{
public:
	static ::UnityEngine::Vector3* StaticGet_EF419E7A8FA800EA()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(F3B8A12E65910681_TypeDefinitionIndex)->GetStaticField(0x8848, 1);
	}
	::UnityEngine::Transform* BBE642633BCCD547; // 0x20
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::Entity, ::UnityEngine::Collider*>* B698B7844F7167B4; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B8A12E65910681__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F3B8A12E65910681__CCTOR_OFFSET))();
	}

	::UnityEngine::Collider* F8D9BBD1718886DE(::E14C0E8CA3EE6EB4 E2B90F633D445817)
	{
		return ((::UnityEngine::Collider*(*)(::PVOID, ::E14C0E8CA3EE6EB4))((::PBYTE)hIl2Cpp + F3B8A12E65910681_F8D9BBD1718886DE_OFFSET))(this, E2B90F633D445817);
	}

	::System::Void F0F87D6872F231F8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B8A12E65910681_F0F87D6872F231F8_OFFSET))(this);
	}

	::System::Void E2A66D1592183AF0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B8A12E65910681_E2A66D1592183AF0_OFFSET))(this);
	}

	::System::Boolean AB796B9FF9A00C41(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::E14C0E8CA3EE6EB4 E2B90F633D445817, ::UnityEngine::Collider*& AFC9CD7A1B394C34)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::E14C0E8CA3EE6EB4, ::UnityEngine::Collider*&))((::PBYTE)hIl2Cpp + F3B8A12E65910681_AB796B9FF9A00C41_OFFSET))(this, B57A48BA7F25F541, E2B90F633D445817, AFC9CD7A1B394C34);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B8A12E65910681_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B8A12E65910681_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B8A12E65910681_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void E9103C400B3D971E(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::UnityEngine::Collider* AFC9CD7A1B394C34)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + F3B8A12E65910681_E9103C400B3D971E_OFFSET))(this, B57A48BA7F25F541, AFC9CD7A1B394C34);
	}
};
