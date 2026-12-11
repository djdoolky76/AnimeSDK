#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F1A252360AB6E4FB_A4F72DA5BA220E5E_OFFSET UNITYSDK_OFFSET(0xA714F40)
#define F1A252360AB6E4FB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA714FC0)
#define F1A252360AB6E4FB_B25E81BA87A86B5D_OFFSET UNITYSDK_OFFSET(0xA714F30)
#define F1A252360AB6E4FB_B63D7D4BDB31A077_OFFSET UNITYSDK_OFFSET(0xA714FA0)
#define F1A252360AB6E4FB_BDA7A2A4EAD8EF25_OFFSET UNITYSDK_OFFSET(0xA714FB0)
#define F1A252360AB6E4FB_BF8B4A630BE034C7_OFFSET UNITYSDK_OFFSET(0xA714F90)
#define F1A252360AB6E4FB_E5BA370D30D6C556_OFFSET UNITYSDK_OFFSET(0xA715170)
#define F1A252360AB6E4FB_E6B56C938F982A38_OFFSET UNITYSDK_OFFSET(0xA715160)
#define F1A252360AB6E4FB_E82066DE3A17559E_OFFSET UNITYSDK_OFFSET(0xA714F20)
#define F1A252360AB6E4FB_FB010B261697C957_OFFSET UNITYSDK_OFFSET(0xA714F80)
#define F1A252360AB6E4FB_FE5694CCB0C56FBE_OFFSET UNITYSDK_OFFSET(0xA714F10)
#define F1A252360AB6E4FB__CTOR_OFFSET UNITYSDK_OFFSET(0xA714F50)

inline static constexpr unsigned int F1A252360AB6E4FB_TypeDefinitionIndex = 25848;

struct alignas(8) F1A252360AB6E4FB
{
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B59695ED86791AF9; // 0x10
	::System::Single E26639A9A0BDB900; // 0x18
	::System::Boolean B59C4A4922934737; // 0x1C
	::System::Boolean A2C2C0CD0C432F78; // 0x1D
	::System::Byte _padding0[0x2];
	::System::Action_1<::System::Boolean>* B8DE076F1603CD59; // 0x20

	::System::Void _ctor(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B5BA48844D79F576, ::System::Single AE03D669827B6361, ::System::Boolean FFF5F235393CC0C9, ::System::Boolean FE32731D9E15C13D, ::System::Action_1<::System::Boolean>* BC809350E7699DCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + F1A252360AB6E4FB__CTOR_OFFSET))(this, B5BA48844D79F576, AE03D669827B6361, FFF5F235393CC0C9, FE32731D9E15C13D, BC809350E7699DCA);
	}

	::System::Boolean FE5694CCB0C56FBE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F1A252360AB6E4FB_FE5694CCB0C56FBE_OFFSET))(this);
	}

	::System::Single E82066DE3A17559E()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + F1A252360AB6E4FB_E82066DE3A17559E_OFFSET))(this);
	}

	::System::Void B25E81BA87A86B5D(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + F1A252360AB6E4FB_B25E81BA87A86B5D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_1<::System::Boolean>* A4F72DA5BA220E5E()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F1A252360AB6E4FB_A4F72DA5BA220E5E_OFFSET))(this);
	}

	::System::Void FB010B261697C957(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F1A252360AB6E4FB_FB010B261697C957_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BF8B4A630BE034C7(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F1A252360AB6E4FB_BF8B4A630BE034C7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B63D7D4BDB31A077(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + F1A252360AB6E4FB_B63D7D4BDB31A077_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* BDA7A2A4EAD8EF25()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F1A252360AB6E4FB_BDA7A2A4EAD8EF25_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F1A252360AB6E4FB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean E6B56C938F982A38()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F1A252360AB6E4FB_E6B56C938F982A38_OFFSET))(this);
	}

	::System::Void E5BA370D30D6C556(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F1A252360AB6E4FB_E5BA370D30D6C556_OFFSET))(this, E195662459BB85EA);
	}
};
