#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/XLua/LuaBase.h"

namespace System { class Delegate; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace XLua { class LuaEnv; }

#define XLUA_DELEGATEBRIDGEBASE_ADDDELEGATE_OFFSET UNITYSDK_OFFSET(0xAA601D0)
#define XLUA_DELEGATEBRIDGEBASE_GETDELEGATEBYTYPE_OFFSET UNITYSDK_OFFSET(0xAA60100)
#define XLUA_DELEGATEBRIDGEBASE_TRYGETDELEGATE_OFFSET UNITYSDK_OFFSET(0xAA603D0)
#define XLUA_DELEGATEBRIDGEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA601A0)

namespace XLua
{
	inline static constexpr unsigned int DelegateBridgeBase_TypeDefinitionIndex = 3888;

	class DelegateBridgeBase : public ::XLua::LuaBase
	{
	public:
		::System::Type* firstKey; // 0x20
		::System::Delegate* firstValue; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Delegate*>* bindTo; // 0x30
		::System::Int32 errorFuncRef; // 0x38

		::System::Void _ctor(::System::Int32 A8640032082FB9FD, ::XLua::LuaEnv* FAC67A1FBBE8F2FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::XLua::LuaEnv*))((::PBYTE)hIl2Cpp + XLUA_DELEGATEBRIDGEBASE__CTOR_OFFSET))(this, A8640032082FB9FD, FAC67A1FBBE8F2FA);
		}

		::System::Delegate* GetDelegateByType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Delegate*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + XLUA_DELEGATEBRIDGEBASE_GETDELEGATEBYTYPE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void AddDelegate(::System::Type* A4976DFCF4542F84, ::System::Delegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Delegate*))((::PBYTE)hIl2Cpp + XLUA_DELEGATEBRIDGEBASE_ADDDELEGATE_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Boolean TryGetDelegate(::System::Type* A4976DFCF4542F84, ::System::Delegate*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Delegate*&))((::PBYTE)hIl2Cpp + XLUA_DELEGATEBRIDGEBASE_TRYGETDELEGATE_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}
	};
}
