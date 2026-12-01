#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ALJLELLLEPI;
class HAOIOBGONIJ;
class MainCityObjectState_ScriptConfig;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NLCECOGBGGF_HAJDFFJFBAM_OFFSET UNITYSDK_OFFSET(0x170277D0)
#define NLCECOGBGGF_LOEMLIPJJID_OFFSET UNITYSDK_OFFSET(0x17027650)
#define NLCECOGBGGF_LPANEOFHDAI_OFFSET UNITYSDK_OFFSET(0x17027550)
#define NLCECOGBGGF_MKADGGMBPNB_OFFSET UNITYSDK_OFFSET(0x17027420)
#define NLCECOGBGGF__CTOR_OFFSET UNITYSDK_OFFSET(0x17027110)

inline static constexpr unsigned int NLCECOGBGGF_TypeDefinitionIndex = 81140;

class NLCECOGBGGF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::ALJLELLLEPI*>* LILKPABOFOD; // 0x10
	::System::Int32 PGKEPLGNGCH; // 0x18

	::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::System::Int32, ::HAOIOBGONIJ*>* HMJHJIICPOM, ::System::Int32 PGKEPLGNGCH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::HAOIOBGONIJ*>*, ::System::Int32))((::PBYTE)hIl2Cpp + NLCECOGBGGF__CTOR_OFFSET))(this, HMJHJIICPOM, PGKEPLGNGCH);
	}

	::System::Int32 MKADGGMBPNB(::System::String* HFFFJCJHBML)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NLCECOGBGGF_MKADGGMBPNB_OFFSET))(this, HFFFJCJHBML);
	}

	::MainCityObjectState_ScriptConfig* LPANEOFHDAI(::System::String* HFFFJCJHBML)
	{
		return ((::MainCityObjectState_ScriptConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NLCECOGBGGF_LPANEOFHDAI_OFFSET))(this, HFFFJCJHBML);
	}

	::System::Int32 LOEMLIPJJID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCECOGBGGF_LOEMLIPJJID_OFFSET))(this);
	}

	::ALJLELLLEPI* HAJDFFJFBAM(::System::Int32 KFEGJCOBJOE)
	{
		return ((::ALJLELLLEPI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NLCECOGBGGF_HAJDFFJFBAM_OFFSET))(this, KFEGJCOBJOE);
	}
};
