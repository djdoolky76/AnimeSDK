#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define AKAUXSENDVALUE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x610E200)
#define AKAUXSENDVALUE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x610E580)
#define AKAUXSENDVALUE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x610EA60)
#define AKAUXSENDVALUE_GETCPTR_OFFSET UNITYSDK_OFFSET(0x610E1B0)
#define AKAUXSENDVALUE_GETSIZEOF_OFFSET UNITYSDK_OFFSET(0x610DFB0)
#define AKAUXSENDVALUE_GET_AUXBUSID_OFFSET UNITYSDK_OFFSET(0x610DCC0)
#define AKAUXSENDVALUE_GET_FCONTROLVALUE_OFFSET UNITYSDK_OFFSET(0x610DEC0)
#define AKAUXSENDVALUE_GET_LISTENERID_OFFSET UNITYSDK_OFFSET(0x610E750)
#define AKAUXSENDVALUE_ISSAME_1_OFFSET UNITYSDK_OFFSET(0x610E840)
#define AKAUXSENDVALUE_ISSAME_OFFSET UNITYSDK_OFFSET(0x610E090)
#define AKAUXSENDVALUE_SETCPTR_OFFSET UNITYSDK_OFFSET(0x610E1C0)
#define AKAUXSENDVALUE_SET_1_OFFSET UNITYSDK_OFFSET(0x610E350)
#define AKAUXSENDVALUE_SET_AUXBUSID_OFFSET UNITYSDK_OFFSET(0x610DDC0)
#define AKAUXSENDVALUE_SET_FCONTROLVALUE_OFFSET UNITYSDK_OFFSET(0x610E950)
#define AKAUXSENDVALUE_SET_LISTENERID_OFFSET UNITYSDK_OFFSET(0x610E3E0)
#define AKAUXSENDVALUE_SET_OFFSET UNITYSDK_OFFSET(0x610E230)
#define AKAUXSENDVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x610DDB0)

inline static constexpr unsigned int AkAuxSendValue_TypeDefinitionIndex = 55840;

class AkAuxSendValue : public ::System::Object
{
public:
	::System::IntPtr swigCPtr; // 0x10
	::System::Boolean swigCMemOwn; // 0x18

	::System::Void _ctor(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE__CTOR_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::System::UInt32 get_auxBusID()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_GET_AUXBUSID_OFFSET))(this);
	}

	::System::Void set_auxBusID(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_SET_AUXBUSID_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single get_fControlValue()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_GET_FCONTROLVALUE_OFFSET))(this);
	}

	static ::System::Int32 GetSizeOf()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_GETSIZEOF_OFFSET))();
	}

	::System::Boolean IsSame(::System::UInt64 FB271D0D56DBF84B, ::System::UInt32 F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_ISSAME_OFFSET))(this, FB271D0D56DBF84B, F91819856C862CCF);
	}

	static ::System::IntPtr getCPtr(::AkAuxSendValue* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::AkAuxSendValue*))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}

	::System::Void Set(::UnityEngine::GameObject* FB271D0D56DBF84B, ::System::UInt32 F91819856C862CCF, ::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_SET_OFFSET))(this, FB271D0D56DBF84B, F91819856C862CCF, E195662459BB85EA);
	}

	::System::Void set_listenerID(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_SET_LISTENERID_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void Set_1(::System::UInt64 FB271D0D56DBF84B, ::System::UInt32 F91819856C862CCF, ::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_SET_1_OFFSET))(this, FB271D0D56DBF84B, F91819856C862CCF, E195662459BB85EA);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void Dispose_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_DISPOSE_1_OFFSET))(this);
	}

	::System::UInt64 get_listenerID()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_GET_LISTENERID_OFFSET))(this);
	}

	::System::Boolean IsSame_1(::UnityEngine::GameObject* FB271D0D56DBF84B, ::System::UInt32 F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::System::UInt32))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_ISSAME_1_OFFSET))(this, FB271D0D56DBF84B, F91819856C862CCF);
	}

	::System::Void set_fControlValue(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_SET_FCONTROLVALUE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUXSENDVALUE_FINALIZE_OFFSET))(this);
	}
};
