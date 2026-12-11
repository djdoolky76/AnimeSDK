#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/KeyCode.h"
#include "unitysdk/miHoYo/HYG/InputFramework/DeviceBinding.h"
#include "unitysdk/miHoYo/HYG/InputFramework/InputDeviceKind.h"
#include "unitysdk/miHoYo/HYG/InputFramework/ModifierMask.h"
#include "unitysdk/miHoYo/HYG/InputFramework/PointerHoldStyle.h"
#include "unitysdk/A9492B2059F76179.h"
#include "unitysdk/UnityEngine/Vector2.h"

class E349D2D76924BA00;
class E9F14CF68B78576E;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::InputFramework { class BindingConfig; }

#define B9458771101E4BD0_A02CEFEE6B38A9E7_OFFSET UNITYSDK_OFFSET(0xA9D9820)
#define B9458771101E4BD0_A3500D9967A38BC6_OFFSET UNITYSDK_OFFSET(0xA9D9D50)
#define B9458771101E4BD0_AE95047B680D7CEB_OFFSET UNITYSDK_OFFSET(0xA9D9780)
#define B9458771101E4BD0_B0955FCF7FF85E8D_OFFSET UNITYSDK_OFFSET(0xA9D9570)
#define B9458771101E4BD0_B44DA05E7FDD8B90_OFFSET UNITYSDK_OFFSET(0xA9DB2C0)
#define B9458771101E4BD0_B961F3ABE9C991A7_OFFSET UNITYSDK_OFFSET(0xA9DA650)
#define B9458771101E4BD0_BAF0DCF131E199B9_OFFSET UNITYSDK_OFFSET(0xA9D9A30)
#define B9458771101E4BD0_E0B9EF2BF78F22BE_OFFSET UNITYSDK_OFFSET(0xA9DA260)
#define B9458771101E4BD0_E146393D8D857710_OFFSET UNITYSDK_OFFSET(0xA9D8A60)
#define B9458771101E4BD0_E2DF374424BD064D_OFFSET UNITYSDK_OFFSET(0xA9D9CA0)
#define B9458771101E4BD0_E659B9A7DABF414C_OFFSET UNITYSDK_OFFSET(0xA9DA850)
#define B9458771101E4BD0_E82F46B632A9F942_OFFSET UNITYSDK_OFFSET(0xA9DA050)
#define B9458771101E4BD0_E889840933F2C2CF_OFFSET UNITYSDK_OFFSET(0xA9DADF0)
#define B9458771101E4BD0_EC4F518F197B8D03_OFFSET UNITYSDK_OFFSET(0xA9DAB60)
#define B9458771101E4BD0_EC721F9AF2A8196C_OFFSET UNITYSDK_OFFSET(0xA9D8880)
#define B9458771101E4BD0_F04553578D6717FA_OFFSET UNITYSDK_OFFSET(0xA9D9270)
#define B9458771101E4BD0_F0D8138EBB79FD04_OFFSET UNITYSDK_OFFSET(0xA9DA950)
#define B9458771101E4BD0_F7950FDE3A55AA08_OFFSET UNITYSDK_OFFSET(0xA9DA400)
#define B9458771101E4BD0_FA286E487313A3EC_OFFSET UNITYSDK_OFFSET(0xA9DAF70)
#define B9458771101E4BD0_FD9F8A31B77F2A92_OFFSET UNITYSDK_OFFSET(0xA9DA4D0)
#define B9458771101E4BD0_FE7DECC042B205F9_OFFSET UNITYSDK_OFFSET(0xA9D9ED0)
#define B9458771101E4BD0_FF51627F9A04EE81_OFFSET UNITYSDK_OFFSET(0xA9DB160)
#define B9458771101E4BD0_FFCEBD65A1309856_OFFSET UNITYSDK_OFFSET(0xA9D90F0)
#define B9458771101E4BD0__CCTOR_OFFSET UNITYSDK_OFFSET(0xA9DB0D0)
#define B9458771101E4BD0__CTOR_OFFSET UNITYSDK_OFFSET(0xA9DADE0)

inline static constexpr unsigned int B9458771101E4BD0_TypeDefinitionIndex = 488;

class B9458771101E4BD0 : public ::System::Object
{
public:
	static ::Il2CppArray<::miHoYo::HYG::InputFramework::InputDeviceKind>** StaticGet_E9545D3A3820AB61()
	{
		return (::Il2CppArray<::miHoYo::HYG::InputFramework::InputDeviceKind>**)Il2CppClass::FromTypeDefinitionIndex(B9458771101E4BD0_TypeDefinitionIndex)->GetStaticField(0xADC0, 2);
	}
	::System::String* EFC70EB95157FB10; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::InputFramework::InputDeviceKind, ::miHoYo::HYG::InputFramework::DeviceBinding>*>* EBAAB75728B57AF5; // 0x18

	::System::Void _ctor(::miHoYo::HYG::InputFramework::BindingConfig* F060E33C3417F783, ::System::String* F41B6A6834A2B2EB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::InputFramework::BindingConfig*, ::System::String*))((::PBYTE)hIl2Cpp + B9458771101E4BD0__CTOR_OFFSET))(this, F060E33C3417F783, F41B6A6834A2B2EB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B9458771101E4BD0__CCTOR_OFFSET))();
	}

	::System::Void EC721F9AF2A8196C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9458771101E4BD0_EC721F9AF2A8196C_OFFSET))(this);
	}

	::System::Boolean FFCEBD65A1309856(::System::Int32 F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B9458771101E4BD0_FFCEBD65A1309856_OFFSET))(this, F91819856C862CCF);
	}

	::UnityEngine::Vector2 B0955FCF7FF85E8D()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + B9458771101E4BD0_B0955FCF7FF85E8D_OFFSET))(this);
	}

	::UnityEngine::Vector2 A02CEFEE6B38A9E7()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + B9458771101E4BD0_A02CEFEE6B38A9E7_OFFSET))(this);
	}

	::System::Boolean BAF0DCF131E199B9(::miHoYo::HYG::InputFramework::DeviceBinding& E127E220E7FA5ED0)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::InputFramework::DeviceBinding&))((::PBYTE)hIl2Cpp + B9458771101E4BD0_BAF0DCF131E199B9_OFFSET))(this, E127E220E7FA5ED0);
	}

	static ::System::Boolean E2DF374424BD064D(::miHoYo::HYG::InputFramework::DeviceBinding& E127E220E7FA5ED0)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::InputFramework::DeviceBinding&))((::PBYTE)hIl2Cpp + B9458771101E4BD0_E2DF374424BD064D_OFFSET))(E127E220E7FA5ED0);
	}

	::System::Boolean A3500D9967A38BC6(::System::Int32 F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B9458771101E4BD0_A3500D9967A38BC6_OFFSET))(this, F91819856C862CCF);
	}

	::System::Boolean FE7DECC042B205F9(::System::Int32 F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B9458771101E4BD0_FE7DECC042B205F9_OFFSET))(this, F91819856C862CCF);
	}

	::UnityEngine::Vector2 E82F46B632A9F942()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + B9458771101E4BD0_E82F46B632A9F942_OFFSET))(this);
	}

	::System::Void E0B9EF2BF78F22BE(::miHoYo::HYG::InputFramework::BindingConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::InputFramework::BindingConfig*))((::PBYTE)hIl2Cpp + B9458771101E4BD0_E0B9EF2BF78F22BE_OFFSET))(this, F060E33C3417F783);
	}

	::System::Boolean F7950FDE3A55AA08(::System::Int32 F91819856C862CCF, ::miHoYo::HYG::InputFramework::DeviceBinding& F50ADAA8F2C8B162)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::InputFramework::DeviceBinding&))((::PBYTE)hIl2Cpp + B9458771101E4BD0_F7950FDE3A55AA08_OFFSET))(this, F91819856C862CCF, F50ADAA8F2C8B162);
	}

	static ::E349D2D76924BA00* AE95047B680D7CEB()
	{
		return ((::E349D2D76924BA00*(*)())((::PBYTE)hIl2Cpp + B9458771101E4BD0_AE95047B680D7CEB_OFFSET))();
	}

	::System::Single FD9F8A31B77F2A92(::System::Int32 F91819856C862CCF)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B9458771101E4BD0_FD9F8A31B77F2A92_OFFSET))(this, F91819856C862CCF);
	}

	::System::Int32 B961F3ABE9C991A7()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B9458771101E4BD0_B961F3ABE9C991A7_OFFSET))(this);
	}

	::System::Boolean E659B9A7DABF414C(::System::Int32 F91819856C862CCF, ::miHoYo::HYG::InputFramework::ModifierMask& EC6A00F258705E4E, ::miHoYo::HYG::InputFramework::ModifierMask& B30FFFC2E2B7E9B0)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::InputFramework::ModifierMask&, ::miHoYo::HYG::InputFramework::ModifierMask&))((::PBYTE)hIl2Cpp + B9458771101E4BD0_E659B9A7DABF414C_OFFSET))(this, F91819856C862CCF, EC6A00F258705E4E, B30FFFC2E2B7E9B0);
	}

	::A9492B2059F76179 F0D8138EBB79FD04()
	{
		return ((::A9492B2059F76179(*)(::PVOID))((::PBYTE)hIl2Cpp + B9458771101E4BD0_F0D8138EBB79FD04_OFFSET))(this);
	}

	::System::Boolean F04553578D6717FA(::System::Int32 F91819856C862CCF, ::miHoYo::HYG::InputFramework::DeviceBinding& F50ADAA8F2C8B162, ::E349D2D76924BA00*& FF234AD3F764F6AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::InputFramework::DeviceBinding&, ::E349D2D76924BA00*&))((::PBYTE)hIl2Cpp + B9458771101E4BD0_F04553578D6717FA_OFFSET))(this, F91819856C862CCF, F50ADAA8F2C8B162, FF234AD3F764F6AB);
	}

	::System::Void EC4F518F197B8D03(::UnityEngine::KeyCode& A4976DFCF4542F84, ::System::Int32& AD589ADE8A97D4F8)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::KeyCode&, ::System::Int32&))((::PBYTE)hIl2Cpp + B9458771101E4BD0_EC4F518F197B8D03_OFFSET))(this, A4976DFCF4542F84, AD589ADE8A97D4F8);
	}

	::System::Void E146393D8D857710(::E9F14CF68B78576E* FDA3051A4860F5DD, ::miHoYo::HYG::InputFramework::InputDeviceKind EB64A76F246F8DD5)
	{
		return ((::System::Void(*)(::PVOID, ::E9F14CF68B78576E*, ::miHoYo::HYG::InputFramework::InputDeviceKind))((::PBYTE)hIl2Cpp + B9458771101E4BD0_E146393D8D857710_OFFSET))(this, FDA3051A4860F5DD, EB64A76F246F8DD5);
	}

	::System::Boolean E889840933F2C2CF(::System::Int32 F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B9458771101E4BD0_E889840933F2C2CF_OFFSET))(this, F91819856C862CCF);
	}

	::System::Boolean FA286E487313A3EC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B9458771101E4BD0_FA286E487313A3EC_OFFSET))(this);
	}

	::miHoYo::HYG::InputFramework::PointerHoldStyle FF51627F9A04EE81()
	{
		return ((::miHoYo::HYG::InputFramework::PointerHoldStyle(*)(::PVOID))((::PBYTE)hIl2Cpp + B9458771101E4BD0_FF51627F9A04EE81_OFFSET))(this);
	}

	::System::Boolean B44DA05E7FDD8B90()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B9458771101E4BD0_B44DA05E7FDD8B90_OFFSET))(this);
	}
};
