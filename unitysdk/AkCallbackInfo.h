#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AKCALLBACKINFO_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x60FBF00)
#define AKCALLBACKINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x60FAAE0)
#define AKCALLBACKINFO_FINALIZE_OFFSET UNITYSDK_OFFSET(0x60FBF40)
#define AKCALLBACKINFO_GETCPTR_OFFSET UNITYSDK_OFFSET(0x60FBF30)
#define AKCALLBACKINFO_GET_GAMEOBJID_OFFSET UNITYSDK_OFFSET(0x60FC0A0)
#define AKCALLBACKINFO_GET_PCOOKIE_OFFSET UNITYSDK_OFFSET(0x60FBE10)
#define AKCALLBACKINFO_SETCPTR_OFFSET UNITYSDK_OFFSET(0x60FA500)
#define AKCALLBACKINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x60FBFB0)
#define AKCALLBACKINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x60FA810)

inline static constexpr unsigned int AkCallbackInfo_TypeDefinitionIndex = 55807;

class AkCallbackInfo : public ::System::Object
{
public:
	::System::Boolean swigCMemOwn; // 0x10
	::System::Byte _padding0[0x7];
	::System::IntPtr swigCPtr; // 0x18

	::System::Void _ctor(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + AKCALLBACKINFO__CTOR_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCALLBACKINFO__CTOR_1_OFFSET))(this);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKCALLBACKINFO_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::IntPtr get_pCookie()
	{
		return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCALLBACKINFO_GET_PCOOKIE_OFFSET))(this);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKCALLBACKINFO_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}

	static ::System::IntPtr getCPtr(::AkCallbackInfo* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::AkCallbackInfo*))((::PBYTE)hIl2Cpp + AKCALLBACKINFO_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCALLBACKINFO_FINALIZE_OFFSET))(this);
	}

	::System::Void Dispose_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCALLBACKINFO_DISPOSE_1_OFFSET))(this);
	}

	::System::UInt64 get_gameObjID()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCALLBACKINFO_GET_GAMEOBJID_OFFSET))(this);
	}
};
