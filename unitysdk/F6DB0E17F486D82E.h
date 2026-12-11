#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class PointQueryConfig; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InDataPort; }

#define F6DB0E17F486D82E_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xAF7F3A0)
#define F6DB0E17F486D82E_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xAF7EC60)
#define F6DB0E17F486D82E_A7F74733D7CBD6D0_OFFSET UNITYSDK_OFFSET(0xAF7ED50)
#define F6DB0E17F486D82E_A9F6077AD0EAE7A1_OFFSET UNITYSDK_OFFSET(0xAF7F000)
#define F6DB0E17F486D82E_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAF7EE50)
#define F6DB0E17F486D82E_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xAF7F3B0)
#define F6DB0E17F486D82E_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xAF7EA60)
#define F6DB0E17F486D82E_BA769E7615C60DBD_OFFSET UNITYSDK_OFFSET(0xAF7F3E0)
#define F6DB0E17F486D82E_BD77880A614A8D6D_OFFSET UNITYSDK_OFFSET(0xAF7EB00)
#define F6DB0E17F486D82E_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xAF7F480)
#define F6DB0E17F486D82E_BFB43D2F514C7750_OFFSET UNITYSDK_OFFSET(0xAF7F500)
#define F6DB0E17F486D82E_E689371273797693_OFFSET UNITYSDK_OFFSET(0xAF7F710)
#define F6DB0E17F486D82E_E78B5E2D15C77A9F_OFFSET UNITYSDK_OFFSET(0xAF7F490)
#define F6DB0E17F486D82E_E840BCC4F5B771CE_OFFSET UNITYSDK_OFFSET(0xAF7F300)
#define F6DB0E17F486D82E_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xAF7F720)
#define F6DB0E17F486D82E_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xAF7FAA0)
#define F6DB0E17F486D82E_EA4FBA91C1CF3A8C_OFFSET UNITYSDK_OFFSET(0xAF7F4E0)
#define F6DB0E17F486D82E_EE43136214A4A96B_OFFSET UNITYSDK_OFFSET(0xAF7E900)
#define F6DB0E17F486D82E_F3FB74490EADEC2B_OFFSET UNITYSDK_OFFSET(0xAF7EBB0)
#define F6DB0E17F486D82E_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xAF7E9B0)
#define F6DB0E17F486D82E__CTOR_OFFSET UNITYSDK_OFFSET(0xAF7EF60)

inline static constexpr unsigned int F6DB0E17F486D82E_TypeDefinitionIndex = 5646;

class F6DB0E17F486D82E
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardVar*>* E6A76B4360756EDE; // 0x60
	::miHoYo::JsonPicker_1<::miHoYo::HYG::PointQueryConfig*>* A00EA80A05C9BB76; // 0x68
	::miHoYo::HYG::Events::HEvent_2<::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* A9F91A76279B1DAE; // 0x70
	::Il2CppArray<::miHoYo::HYG::Scripting::InDataPort*>* FBC690319396D502; // 0x78
	::miHoYo::HYG::Scripting::InDataEntityPort* B57453ABB9244780; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E__CTOR_OFFSET))(this);
	}

	::System::Void EE43136214A4A96B(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_EE43136214A4A96B_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::String* BD77880A614A8D6D()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_BD77880A614A8D6D_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A7F74733D7CBD6D0(::System::Boolean A71248A4B0AD0D38, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F60224A0BF10C6B4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_A7F74733D7CBD6D0_OFFSET))(this, A71248A4B0AD0D38, F60224A0BF10C6B4);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A9F6077AD0EAE7A1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_A9F6077AD0EAE7A1_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::String* F3FB74490EADEC2B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_F3FB74490EADEC2B_OFFSET))(this);
	}

	::System::Void E840BCC4F5B771CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_E840BCC4F5B771CE_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Collections::Generic::IList_1<::miHoYo::HYG::DataSharing::BlackboardVar*>* BA769E7615C60DBD()
	{
		return ((::System::Collections::Generic::IList_1<::miHoYo::HYG::DataSharing::BlackboardVar*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_BA769E7615C60DBD_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*> E78B5E2D15C77A9F()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_E78B5E2D15C77A9F_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity EA4FBA91C1CF3A8C()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_EA4FBA91C1CF3A8C_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::miHoYo::HYG::Entities::Entity BFB43D2F514C7750()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_BFB43D2F514C7750_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F6DB0E17F486D82E_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};
