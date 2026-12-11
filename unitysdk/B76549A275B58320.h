#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class EntityQueryConfig; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }
namespace miHoYo::HYG::Scripting { class InDataPort; }

#define B76549A275B58320_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x9D719C0)
#define B76549A275B58320_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x9D72600)
#define B76549A275B58320_A7F74733D7CBD6D0_OFFSET UNITYSDK_OFFSET(0x9D71E80)
#define B76549A275B58320_A9F6077AD0EAE7A1_OFFSET UNITYSDK_OFFSET(0x9D71B80)
#define B76549A275B58320_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9D71A70)
#define B76549A275B58320_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x9D72380)
#define B76549A275B58320_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0x9D72460)
#define B76549A275B58320_BA769E7615C60DBD_OFFSET UNITYSDK_OFFSET(0x9D719D0)
#define B76549A275B58320_BD77880A614A8D6D_OFFSET UNITYSDK_OFFSET(0x9D71F50)
#define B76549A275B58320_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x9D71630)
#define B76549A275B58320_E689371273797693_OFFSET UNITYSDK_OFFSET(0x9D723B0)
#define B76549A275B58320_E78B5E2D15C77A9F_OFFSET UNITYSDK_OFFSET(0x9D725B0)
#define B76549A275B58320_E840BCC4F5B771CE_OFFSET UNITYSDK_OFFSET(0x9D723C0)
#define B76549A275B58320_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x9D71640)
#define B76549A275B58320_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x9D720B0)
#define B76549A275B58320_EE43136214A4A96B_OFFSET UNITYSDK_OFFSET(0x9D72500)
#define B76549A275B58320_F3FB74490EADEC2B_OFFSET UNITYSDK_OFFSET(0x9D72000)
#define B76549A275B58320_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0x9D71580)
#define B76549A275B58320__CTOR_OFFSET UNITYSDK_OFFSET(0x9D722E0)

inline static constexpr unsigned int B76549A275B58320_TypeDefinitionIndex = 22936;

class B76549A275B58320
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardVar*>* E6A76B4360756EDE; // 0x60
	::Il2CppArray<::miHoYo::HYG::Scripting::InDataPort*>* FBC690319396D502; // 0x68
	::miHoYo::HYG::Events::HEvent_2<::System::Boolean, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*>* A9F91A76279B1DAE; // 0x70
	::miHoYo::JsonPicker_1<::miHoYo::HYG::EntityQueryConfig*>* A00EA80A05C9BB76; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B76549A275B58320__CTOR_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + B76549A275B58320_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B76549A275B58320_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B76549A275B58320_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B76549A275B58320_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Collections::Generic::IList_1<::miHoYo::HYG::DataSharing::BlackboardVar*>* BA769E7615C60DBD()
	{
		return ((::System::Collections::Generic::IList_1<::miHoYo::HYG::DataSharing::BlackboardVar*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B76549A275B58320_BA769E7615C60DBD_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B76549A275B58320_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A9F6077AD0EAE7A1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B76549A275B58320_A9F6077AD0EAE7A1_OFFSET))(this);
	}

	::System::Void A7F74733D7CBD6D0(::System::Boolean A71248A4B0AD0D38, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F60224A0BF10C6B4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + B76549A275B58320_A7F74733D7CBD6D0_OFFSET))(this, A71248A4B0AD0D38, F60224A0BF10C6B4);
	}

	::System::String* BD77880A614A8D6D()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B76549A275B58320_BD77880A614A8D6D_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B76549A275B58320_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::String* F3FB74490EADEC2B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B76549A275B58320_F3FB74490EADEC2B_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B76549A275B58320_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B76549A275B58320_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E840BCC4F5B771CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B76549A275B58320_E840BCC4F5B771CE_OFFSET))(this);
	}

	::System::Void EE43136214A4A96B(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + B76549A275B58320_EE43136214A4A96B_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B76549A275B58320_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*> E78B5E2D15C77A9F()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*>(*)(::PVOID))((::PBYTE)hIl2Cpp + B76549A275B58320_E78B5E2D15C77A9F_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B76549A275B58320_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}
};
