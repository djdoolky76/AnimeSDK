#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BD102D60DD084AEF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA4FC980)
#define BD102D60DD084AEF_ABF8254781F028C2_OFFSET UNITYSDK_OFFSET(0xA4FCAD0)
#define BD102D60DD084AEF_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA4FCB00)
#define BD102D60DD084AEF_BAE1D6BCE597EB71_OFFSET UNITYSDK_OFFSET(0xA4FC910)
#define BD102D60DD084AEF_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA4FC8B0)
#define BD102D60DD084AEF_BC872A9023C25B85_OFFSET UNITYSDK_OFFSET(0xA4FCAE0)
#define BD102D60DD084AEF_ECFFC6E0E0A2A7CC_OFFSET UNITYSDK_OFFSET(0xA4FCAF0)
#define BD102D60DD084AEF__CTOR_OFFSET UNITYSDK_OFFSET(0xA4FC920)

inline static constexpr unsigned int BD102D60DD084AEF_TypeDefinitionIndex = 25163;

struct alignas(8) BD102D60DD084AEF
{
	::miHoYo::HYG::GameplayTags::GameplayTag E77055BC8935148E; // 0x10
	::System::Boolean EF6F7F1285029842; // 0x14
	::System::Byte _padding0[0x3];
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* B060AEFAD08F24A2; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99, ::System::Boolean E49776A5C875DF85)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + BD102D60DD084AEF__CTOR_OFFSET))(this, F59F0E2EF38A0F99, E49776A5C875DF85);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BD102D60DD084AEF_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void BAE1D6BCE597EB71(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BD102D60DD084AEF_BAE1D6BCE597EB71_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BD102D60DD084AEF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag ABF8254781F028C2()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + BD102D60DD084AEF_ABF8254781F028C2_OFFSET))(this);
	}

	::System::Void BC872A9023C25B85(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BD102D60DD084AEF_BC872A9023C25B85_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean ECFFC6E0E0A2A7CC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BD102D60DD084AEF_ECFFC6E0E0A2A7CC_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + BD102D60DD084AEF_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
