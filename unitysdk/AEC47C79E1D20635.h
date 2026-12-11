#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/AEC47C79E1D20635_F0B958B3B5094834.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }

#define AEC47C79E1D20635_A7F74733D7CBD6D0_OFFSET UNITYSDK_OFFSET(0xA741810)
#define AEC47C79E1D20635_ADC6968C16EDCF03_OFFSET UNITYSDK_OFFSET(0xA741F90)
#define AEC47C79E1D20635_B1884A8AEE49D0B4_OFFSET UNITYSDK_OFFSET(0xA741670)
#define AEC47C79E1D20635_B3BB330C536DB149_OFFSET UNITYSDK_OFFSET(0xA7414D0)
#define AEC47C79E1D20635_EAE857F07D51738D_OFFSET UNITYSDK_OFFSET(0xA742000)
#define AEC47C79E1D20635_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA741D90)
#define AEC47C79E1D20635__CTOR_OFFSET UNITYSDK_OFFSET(0xA741D30)

inline static constexpr unsigned int AEC47C79E1D20635_TypeDefinitionIndex = 2844;

class AEC47C79E1D20635 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Events::HEvent_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*>* B5FFAAA6A4AF7A2A; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEC47C79E1D20635__CTOR_OFFSET))(this);
	}

	::System::Boolean B3BB330C536DB149(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E3D9D6529B17603A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*))((::PBYTE)hIl2Cpp + AEC47C79E1D20635_B3BB330C536DB149_OFFSET))(this, E9AF42A331F4B8B1, E3D9D6529B17603A);
	}

	::System::Void B1884A8AEE49D0B4(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + AEC47C79E1D20635_B1884A8AEE49D0B4_OFFSET))(this, E9AF42A331F4B8B1, A4B9D9E250027540);
	}

	::System::Void A7F74733D7CBD6D0(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + AEC47C79E1D20635_A7F74733D7CBD6D0_OFFSET))(this, A4B9D9E250027540);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEC47C79E1D20635_F9F7B2FD87445509_OFFSET))(this);
	}

	::AEC47C79E1D20635_F0B958B3B5094834 ADC6968C16EDCF03()
	{
		return ((::AEC47C79E1D20635_F0B958B3B5094834(*)(::PVOID))((::PBYTE)hIl2Cpp + AEC47C79E1D20635_ADC6968C16EDCF03_OFFSET))(this);
	}

	::System::Boolean EAE857F07D51738D(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E3D9D6529B17603A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*))((::PBYTE)hIl2Cpp + AEC47C79E1D20635_EAE857F07D51738D_OFFSET))(this, E9AF42A331F4B8B1, E3D9D6529B17603A);
	}
};
