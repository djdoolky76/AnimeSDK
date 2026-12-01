#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFAPBGNKMAH.h"
#include "unitysdk/PHMONICNFEJ.h"
#include "unitysdk/KLFIPFGKMAB.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BEKILCJEPHF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1CEB3600)
#define BEKILCJEPHF_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1CEB3980)
#define BEKILCJEPHF_GJGIGPLILFP_OFFSET UNITYSDK_OFFSET(0x1CEB41D0)
#define BEKILCJEPHF_IJPCAMFLLIM_OFFSET UNITYSDK_OFFSET(0x1CEB37D0)
#define BEKILCJEPHF_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x1CEB3690)
#define BEKILCJEPHF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1CEB3590)
#define BEKILCJEPHF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CEB3890)
#define BEKILCJEPHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEB3810)

inline static constexpr unsigned int BEKILCJEPHF_TypeDefinitionIndex = 43836;

class BEKILCJEPHF : public ::NFAPBGNKMAH
{
public:
	static ::System::Collections::Generic::List_1<::PHMONICNFEJ>** StaticGet_OFLCCLJPMCI()
	{
		return (::System::Collections::Generic::List_1<::PHMONICNFEJ>**)Il2CppClass::FromTypeDefinitionIndex(BEKILCJEPHF_TypeDefinitionIndex)->GetStaticField(0x4A750);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEKILCJEPHF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BEKILCJEPHF__CCTOR_OFFSET))();
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEKILCJEPHF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEKILCJEPHF_DISPOSE_OFFSET))(this);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEKILCJEPHF_LGOECBNLPOP_OFFSET))(this);
	}

	::System::Void IJPCAMFLLIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEKILCJEPHF_IJPCAMFLLIM_OFFSET))(this);
	}

	static ::BEKILCJEPHF* FCMCFAJKCED(::System::Boolean FIECLILEMMP, ::KLFIPFGKMAB& LOKGLPJBKIF, ::KLFIPFGKMAB& CKAADEMFKHL, ::System::Boolean KFAMGOHAEJE, ::MoleMole::EntityHandle& KDGLIEKCDJB, ::System::Collections::Generic::List_1<::System::String*>*& EPINEPEHNOI, ::System::Int32& ELIDFAKCJEL, ::System::Int32& ABNKLFDAGHN, ::System::Collections::Generic::List_1<::System::String*>*& PKIFOPAAIJH, ::System::Collections::Generic::List_1<::System::String*>*& IOBHCFAPDNJ)
	{
		return ((::BEKILCJEPHF*(*)(::System::Boolean, ::KLFIPFGKMAB&, ::KLFIPFGKMAB&, ::System::Boolean, ::MoleMole::EntityHandle&, ::System::Collections::Generic::List_1<::System::String*>*&, ::System::Int32&, ::System::Int32&, ::System::Collections::Generic::List_1<::System::String*>*&, ::System::Collections::Generic::List_1<::System::String*>*&))((::PBYTE)hIl2Cpp + BEKILCJEPHF_FCMCFAJKCED_OFFSET))(FIECLILEMMP, LOKGLPJBKIF, CKAADEMFKHL, KFAMGOHAEJE, KDGLIEKCDJB, EPINEPEHNOI, ELIDFAKCJEL, ABNKLFDAGHN, PKIFOPAAIJH, IOBHCFAPDNJ);
	}

	::System::Boolean GJGIGPLILFP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEKILCJEPHF_GJGIGPLILFP_OFFSET))(this);
	}
};
