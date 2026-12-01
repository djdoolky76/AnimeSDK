#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIABLGILELJ.h"
#include "unitysdk/System/Object.h"

class FGPNOGNLEAE;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LCCAMOJPNDL_BBDEBBHGDGA_OFFSET UNITYSDK_OFFSET(0x1E556640)
#define LCCAMOJPNDL_DAKMPNNHPHN_1_OFFSET UNITYSDK_OFFSET(0x1E52D5E0)
#define LCCAMOJPNDL_DAKMPNNHPHN_OFFSET UNITYSDK_OFFSET(0x1E52D2D0)
#define LCCAMOJPNDL_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E5565E0)
#define LCCAMOJPNDL_HDAMKHJKEKK_OFFSET UNITYSDK_OFFSET(0x1E5565A0)
#define LCCAMOJPNDL_MEAAEGKAPML_OFFSET UNITYSDK_OFFSET(0x1E52CEF0)
#define LCCAMOJPNDL_MGBIOGNFDDH_OFFSET UNITYSDK_OFFSET(0x1E5566B0)
#define LCCAMOJPNDL_PMJJGMIGJIE_OFFSET UNITYSDK_OFFSET(0x1E5566A0)
#define LCCAMOJPNDL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E5565F0)
#define LCCAMOJPNDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1E52CC80)

inline static constexpr unsigned int LCCAMOJPNDL_TypeDefinitionIndex = 35756;

class LCCAMOJPNDL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::FGPNOGNLEAE*>* KMHEOLCEAGH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCAMOJPNDL__CTOR_OFFSET))(this);
	}

	::System::Void DAKMPNNHPHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCAMOJPNDL_DAKMPNNHPHN_OFFSET))(this);
	}

	::System::Void DAKMPNNHPHN_1(::AIABLGILELJ GCCAJHJKKJI)
	{
		return ((::System::Void(*)(::PVOID, ::AIABLGILELJ))((::PBYTE)hIl2Cpp + LCCAMOJPNDL_DAKMPNNHPHN_1_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Void MEAAEGKAPML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCAMOJPNDL_MEAAEGKAPML_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCAMOJPNDL_FINALIZE_OFFSET))(this);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCAMOJPNDL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Void BBDEBBHGDGA(::System::String* NEMKIJAJPDC, ::FGPNOGNLEAE* MHHECCPBKIE, ::System::Type* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::FGPNOGNLEAE*, ::System::Type*))((::PBYTE)hIl2Cpp + LCCAMOJPNDL_BBDEBBHGDGA_OFFSET))(this, NEMKIJAJPDC, MHHECCPBKIE, FMFNCMCILOL);
	}

	::System::Boolean PMJJGMIGJIE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCAMOJPNDL_PMJJGMIGJIE_OFFSET))(this);
	}

	::System::Void MGBIOGNFDDH(::FGPNOGNLEAE* MHHECCPBKIE)
	{
		return ((::System::Void(*)(::PVOID, ::FGPNOGNLEAE*))((::PBYTE)hIl2Cpp + LCCAMOJPNDL_MGBIOGNFDDH_OFFSET))(this, MHHECCPBKIE);
	}

	::System::Void HDAMKHJKEKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCAMOJPNDL_HDAMKHJKEKK_OFFSET))(this);
	}
};
