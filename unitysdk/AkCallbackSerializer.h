#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKRESULT.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AKCALLBACKSERIALIZER_AUDIOSOURCECHANGECALLBACKFUNC_OFFSET UNITYSDK_OFFSET(0x615E920)
#define AKCALLBACKSERIALIZER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x615E7D0)
#define AKCALLBACKSERIALIZER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x615E610)
#define AKCALLBACKSERIALIZER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x615E640)
#define AKCALLBACKSERIALIZER_FREEXMLTRANSLATORHANDLE_OFFSET UNITYSDK_OFFSET(0x615E6B0)
#define AKCALLBACKSERIALIZER_GETCPTR_OFFSET UNITYSDK_OFFSET(0x615E7C0)
#define AKCALLBACKSERIALIZER_INIT_OFFSET UNITYSDK_OFFSET(0x6107620)
#define AKCALLBACKSERIALIZER_LOCK_OFFSET UNITYSDK_OFFSET(0x6107050)
#define AKCALLBACKSERIALIZER_SETCPTR_OFFSET UNITYSDK_OFFSET(0x615E9C0)
#define AKCALLBACKSERIALIZER_SETLOCALOUTPUT_OFFSET UNITYSDK_OFFSET(0x615EA90)
#define AKCALLBACKSERIALIZER_TERM_OFFSET UNITYSDK_OFFSET(0x6107500)
#define AKCALLBACKSERIALIZER_UNLOCK_OFFSET UNITYSDK_OFFSET(0x615E750)
#define AKCALLBACKSERIALIZER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x615EA80)
#define AKCALLBACKSERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x615EA00)

inline static constexpr unsigned int AkCallbackSerializer_TypeDefinitionIndex = 55914;

class AkCallbackSerializer : public ::System::Object
{
public:
	::System::IntPtr swigCPtr; // 0x10
	::System::Boolean swigCMemOwn; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCALLBACKSERIALIZER__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + AKCALLBACKSERIALIZER__CTOR_1_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCALLBACKSERIALIZER_DISPOSE_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCALLBACKSERIALIZER_FINALIZE_OFFSET))(this);
	}

	static ::System::Void FreeXmlTranslatorHandle(::System::String* F97F2F6AC0B7B4A4, ::System::UInt32 A2977FAF3C5F179F)
	{
		return ((::System::Void(*)(::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + AKCALLBACKSERIALIZER_FREEXMLTRANSLATORHANDLE_OFFSET))(F97F2F6AC0B7B4A4, A2977FAF3C5F179F);
	}

	static ::AKRESULT Init()
	{
		return ((::AKRESULT(*)())((::PBYTE)hIl2Cpp + AKCALLBACKSERIALIZER_INIT_OFFSET))();
	}

	static ::System::Void Unlock()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKCALLBACKSERIALIZER_UNLOCK_OFFSET))();
	}

	static ::System::IntPtr getCPtr(::AkCallbackSerializer* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::AkCallbackSerializer*))((::PBYTE)hIl2Cpp + AKCALLBACKSERIALIZER_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKCALLBACKSERIALIZER_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
	}

	static ::AKRESULT AudioSourceChangeCallbackFunc(::System::Boolean A8D451B6F33681C6, ::System::Object* F84D8F1E1028A090)
	{
		return ((::AKRESULT(*)(::System::Boolean, ::System::Object*))((::PBYTE)hIl2Cpp + AKCALLBACKSERIALIZER_AUDIOSOURCECHANGECALLBACKFUNC_OFFSET))(A8D451B6F33681C6, F84D8F1E1028A090);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKCALLBACKSERIALIZER_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}

	static ::System::Void Term()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKCALLBACKSERIALIZER_TERM_OFFSET))();
	}

	static ::System::IntPtr Lock()
	{
		return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + AKCALLBACKSERIALIZER_LOCK_OFFSET))();
	}

	static ::System::Void SetLocalOutput(::System::UInt32 FEF5DFBADE8A7011, ::System::String* B0556B6310256E66, ::System::UInt32 B799C49B740E4EBB, ::System::String* F97F2F6AC0B7B4A4, ::System::UInt32 A2977FAF3C5F179F, ::System::UInt32 A9C3D810A169929F)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::String*, ::System::UInt32, ::System::String*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + AKCALLBACKSERIALIZER_SETLOCALOUTPUT_OFFSET))(FEF5DFBADE8A7011, B0556B6310256E66, B799C49B740E4EBB, F97F2F6AC0B7B4A4, A2977FAF3C5F179F, A9C3D810A169929F);
	}
};
