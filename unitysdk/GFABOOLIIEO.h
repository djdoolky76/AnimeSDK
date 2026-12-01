#pragma once
#include "unitysdk/unitysdk.h"

namespace BinaryTracingCore::Source::TracingTools { class LogChannel; }
namespace BinaryTracingCore::Source::TracingTools { class TracingSystem; }
namespace System { class String; }
namespace System::IO { class FileStream; }

#define GFABOOLIIEO_BDMNJCJMLOA_OFFSET UNITYSDK_OFFSET(0x151E6730)
#define GFABOOLIIEO_ECJNIFGNNLF_OFFSET UNITYSDK_OFFSET(0x151E67E0)
#define GFABOOLIIEO_EHFOILGDPFJ_OFFSET UNITYSDK_OFFSET(0x151E6860)
#define GFABOOLIIEO_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x151E6420)
#define GFABOOLIIEO_HLEIPOHPKJP_OFFSET UNITYSDK_OFFSET(0x151E66F0)
#define GFABOOLIIEO_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x151E6460)
#define GFABOOLIIEO_KLACPHHOGNO_OFFSET UNITYSDK_OFFSET(0x151E66B0)
#define GFABOOLIIEO_NDCBMPPLEKN_OFFSET UNITYSDK_OFFSET(0x151E6820)
#define GFABOOLIIEO_ONCREATE_OFFSET UNITYSDK_OFFSET(0x151E61F0)
#define GFABOOLIIEO_PHJPCHAAAGL_OFFSET UNITYSDK_OFFSET(0x151E63C0)
#define GFABOOLIIEO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x151E6230)
#define GFABOOLIIEO_UPDATE_OFFSET UNITYSDK_OFFSET(0x151E64A0)
#define GFABOOLIIEO__CCTOR_OFFSET UNITYSDK_OFFSET(0x151E6520)
#define GFABOOLIIEO__CTOR_OFFSET UNITYSDK_OFFSET(0x151E6500)

inline static constexpr unsigned int GFABOOLIIEO_TypeDefinitionIndex = 67756;

class GFABOOLIIEO
{
public:
	static ::System::String** StaticGet_JBAOOEJBAML()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GFABOOLIIEO_TypeDefinitionIndex)->GetStaticField(0x43CF0);
	}
	static ::Il2CppArray<::System::Boolean>** StaticGet_OPOKGOKFBOK()
	{
		return (::Il2CppArray<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GFABOOLIIEO_TypeDefinitionIndex)->GetStaticField(0x43CF8);
	}
	static ::System::String** StaticGet_OGBPIFOLNII()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GFABOOLIIEO_TypeDefinitionIndex)->GetStaticField(0x43D00);
	}
	static ::BinaryTracingCore::Source::TracingTools::LogChannel** StaticGet_LIEJALBGMEM()
	{
		return (::BinaryTracingCore::Source::TracingTools::LogChannel**)Il2CppClass::FromTypeDefinitionIndex(GFABOOLIIEO_TypeDefinitionIndex)->GetStaticField(0x43D08);
	}
	::System::IO::FileStream* PJGAOPJPCMA; // 0x10
	::BinaryTracingCore::Source::TracingTools::TracingSystem* GBGIHFNHNKE; // 0x18
	::System::Boolean HOOAJDIDAKF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFABOOLIIEO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFABOOLIIEO__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFABOOLIIEO_ONCREATE_OFFSET))(this);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFABOOLIIEO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFABOOLIIEO_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFABOOLIIEO_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void Update(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GFABOOLIIEO_UPDATE_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void KLACPHHOGNO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFABOOLIIEO_KLACPHHOGNO_OFFSET))(this);
	}

	::System::Void HLEIPOHPKJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFABOOLIIEO_HLEIPOHPKJP_OFFSET))(this);
	}

	::System::Void BDMNJCJMLOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFABOOLIIEO_BDMNJCJMLOA_OFFSET))(this);
	}

	::System::Void ECJNIFGNNLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFABOOLIIEO_ECJNIFGNNLF_OFFSET))(this);
	}

	::System::Void PHJPCHAAAGL(::System::String* KCONNFAIGMI, ::System::String* GJAIDBBKNBF, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + GFABOOLIIEO_PHJPCHAAAGL_OFFSET))(this, KCONNFAIGMI, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Void NDCBMPPLEKN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFABOOLIIEO_NDCBMPPLEKN_OFFSET))(this);
	}

	::System::Void EHFOILGDPFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFABOOLIIEO_EHFOILGDPFJ_OFFSET))(this);
	}
};
