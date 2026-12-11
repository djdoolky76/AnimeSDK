#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ReportFurnitureInteractActionRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_INTERACTIONMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAC6AE30)
#define MIHOYO_HYG_INTERACTIONMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAC6AE70)
#define MIHOYO_HYG_INTERACTIONMANAGER___C__ONBUTTONCALLBACK_B__44_0_OFFSET UNITYSDK_OFFSET(0xAC6AE80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int InteractionManager___c_TypeDefinitionIndex = 4702;

	class InteractionManager___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::ReportFurnitureInteractActionRsp*>** StaticGet___9__44_0()
		{
			return (::System::Action_1<::Proto::ReportFurnitureInteractActionRsp*>**)Il2CppClass::FromTypeDefinitionIndex(InteractionManager___c_TypeDefinitionIndex)->GetStaticField(0xB1C8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(InteractionManager___c_TypeDefinitionIndex)->GetStaticField(0xB1D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnButtonCallBack_b__44_0(::Proto::ReportFurnitureInteractActionRsp* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFurnitureInteractActionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER___C__ONBUTTONCALLBACK_B__44_0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
