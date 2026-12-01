#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HJBJCPPDAKK_ANGDEIANHMF;
class IMHLMJIFOBJ;
class MDPKJKOEHJO;
namespace MoleMole { class UIBaseController; }

#define MOLEMOLE_UICONTROLLERCONTEXTBASE_APPLYJUMPPARAS_OFFSET UNITYSDK_OFFSET(0x19677240)
#define MOLEMOLE_UICONTROLLERCONTEXTBASE_GET_FROMCONTROLLER_OFFSET UNITYSDK_OFFSET(0x196770C0)
#define MOLEMOLE_UICONTROLLERCONTEXTBASE_GET_HIDEFADEINANIMATION_OFFSET UNITYSDK_OFFSET(0x19677080)
#define MOLEMOLE_UICONTROLLERCONTEXTBASE_GET__REFFROMCONTROLLER_OFFSET UNITYSDK_OFFSET(0x196770A0)
#define MOLEMOLE_UICONTROLLERCONTEXTBASE_ISVALIDARGS_OFFSET UNITYSDK_OFFSET(0x196772D0)
#define MOLEMOLE_UICONTROLLERCONTEXTBASE_ONBACKSTREAMING_OFFSET UNITYSDK_OFFSET(0x19677280)
#define MOLEMOLE_UICONTROLLERCONTEXTBASE_SETFROMCONTROLLER_OFFSET UNITYSDK_OFFSET(0x19677190)
#define MOLEMOLE_UICONTROLLERCONTEXTBASE_SETOPERATIONPARAM_OFFSET UNITYSDK_OFFSET(0x196771F0)
#define MOLEMOLE_UICONTROLLERCONTEXTBASE_SET_HIDEFADEINANIMATION_OFFSET UNITYSDK_OFFSET(0x19677090)
#define MOLEMOLE_UICONTROLLERCONTEXTBASE_SET__REFFROMCONTROLLER_OFFSET UNITYSDK_OFFSET(0x196770B0)
#define MOLEMOLE_UICONTROLLERCONTEXTBASE__CCTOR_OFFSET UNITYSDK_OFFSET(0x19677340)
#define MOLEMOLE_UICONTROLLERCONTEXTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x19673550)

namespace MoleMole
{
	inline static constexpr unsigned int UIControllerContextBase_TypeDefinitionIndex = 80642;

	class UIControllerContextBase : public ::System::Object
	{
	public:
		static ::MoleMole::UIControllerContextBase** StaticGet_Empty()
		{
			return (::MoleMole::UIControllerContextBase**)Il2CppClass::FromTypeDefinitionIndex(UIControllerContextBase_TypeDefinitionIndex)->GetStaticField(0x3B1C0);
		}
		::IMHLMJIFOBJ* __RefFromController_k__BackingField; // 0x10
		::HJBJCPPDAKK_ANGDEIANHMF* jumpParas; // 0x18
		::System::Boolean _HideFadeInAnimation_k__BackingField; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 SystemOperationParam; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLLERCONTEXTBASE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLLERCONTEXTBASE__CCTOR_OFFSET))();
		}

		::System::Boolean get_HideFadeInAnimation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLLERCONTEXTBASE_GET_HIDEFADEINANIMATION_OFFSET))(this);
		}

		::System::Void set_HideFadeInAnimation(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLLERCONTEXTBASE_SET_HIDEFADEINANIMATION_OFFSET))(this, value);
		}

		::IMHLMJIFOBJ* get__RefFromController()
		{
			return ((::IMHLMJIFOBJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLLERCONTEXTBASE_GET__REFFROMCONTROLLER_OFFSET))(this);
		}

		::System::Void set__RefFromController(::IMHLMJIFOBJ* value)
		{
			return ((::System::Void(*)(::PVOID, ::IMHLMJIFOBJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLLERCONTEXTBASE_SET__REFFROMCONTROLLER_OFFSET))(this, value);
		}

		::MoleMole::UIBaseController* get_FromController()
		{
			return ((::MoleMole::UIBaseController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLLERCONTEXTBASE_GET_FROMCONTROLLER_OFFSET))(this);
		}

		::System::Void SetFromController(::MoleMole::UIBaseController* controller)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLLERCONTEXTBASE_SETFROMCONTROLLER_OFFSET))(this, controller);
		}

		::System::Void SetOperationParam(::System::Int32 operationParam)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLLERCONTEXTBASE_SETOPERATIONPARAM_OFFSET))(this, operationParam);
		}

		::System::Void ApplyJumpParas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLLERCONTEXTBASE_APPLYJUMPPARAS_OFFSET))(this);
		}

		::System::Void OnBackStreaming(::MDPKJKOEHJO* backBigScene)
		{
			return ((::System::Void(*)(::PVOID, ::MDPKJKOEHJO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLLERCONTEXTBASE_ONBACKSTREAMING_OFFSET))(this, backBigScene);
		}

		::System::Boolean IsValidArgs(::System::Int32 index)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLLERCONTEXTBASE_ISVALIDARGS_OFFSET))(this, index);
		}
	};
}
