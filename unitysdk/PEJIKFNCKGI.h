#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDFHHACMMGL.h"
#include "unitysdk/System/Object.h"

class DPJNPPMBFHP;
class OGLAIPODKMH;
namespace MoleMole { class UICinemaPlayPageController; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PEJIKFNCKGI_CEKJNHFJNOB_OFFSET UNITYSDK_OFFSET(0x192A68F0)
#define PEJIKFNCKGI_EAFGBHBONLC_OFFSET UNITYSDK_OFFSET(0x192A6F10)
#define PEJIKFNCKGI_MGNLADOLHBF_OFFSET UNITYSDK_OFFSET(0x192A5DF0)
#define PEJIKFNCKGI_OKECEHKJHKM_OFFSET UNITYSDK_OFFSET(0x192A6070)
#define PEJIKFNCKGI_PBLKNDDICCF_OFFSET UNITYSDK_OFFSET(0x192A5B60)
#define PEJIKFNCKGI_PHNEDOBGLFM_OFFSET UNITYSDK_OFFSET(0x192A5B00)
#define PEJIKFNCKGI__CTOR_OFFSET UNITYSDK_OFFSET(0x192A5AF0)

inline static constexpr unsigned int PEJIKFNCKGI_TypeDefinitionIndex = 97034;

class PEJIKFNCKGI : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::OGLAIPODKMH*>* CDJGGEJHHMM; // 0x10
	::System::Action* KPEFPACMOOL; // 0x18
	::DPJNPPMBFHP* PDDKOBAIAJO; // 0x20
	::MoleMole::UICinemaPlayPageController* OEPBBMHODKA; // 0x28
	::System::Collections::Generic::List_1<::JDFHHACMMGL>* PNLHAFNJBAG; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JDFHHACMMGL>* PMAKMHANDIN; // 0x38
	::System::Int32 FGPIAHANALE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEJIKFNCKGI__CTOR_OFFSET))(this);
	}

	::System::Void PHNEDOBGLFM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEJIKFNCKGI_PHNEDOBGLFM_OFFSET))(this);
	}

	::System::Void PBLKNDDICCF(::System::Int32 JAEGBHLGNNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PEJIKFNCKGI_PBLKNDDICCF_OFFSET))(this, JAEGBHLGNNL);
	}

	::System::Void MGNLADOLHBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEJIKFNCKGI_MGNLADOLHBF_OFFSET))(this);
	}

	::System::Void OKECEHKJHKM(::System::Int32 FGPIAHANALE, ::System::Action* MGAEFANOJFF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + PEJIKFNCKGI_OKECEHKJHKM_OFFSET))(this, FGPIAHANALE, MGAEFANOJFF);
	}

	::System::Void CEKJNHFJNOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEJIKFNCKGI_CEKJNHFJNOB_OFFSET))(this);
	}

	::System::Void EAFGBHBONLC(::System::Int32 OFFHEEPAPJG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PEJIKFNCKGI_EAFGBHBONLC_OFFSET))(this, OFFHEEPAPJG);
	}
};
