#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJJKLDJJGHE;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PIJCKPODDPP_DHEPALFFKGG_OFFSET UNITYSDK_OFFSET(0x14A8F5F0)
#define PIJCKPODDPP_JLPPFONJEGJ_OFFSET UNITYSDK_OFFSET(0x14A8F8A0)
#define PIJCKPODDPP_MHKNBECDNHB_OFFSET UNITYSDK_OFFSET(0x14A8F360)
#define PIJCKPODDPP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14A8F4E0)
#define PIJCKPODDPP__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8F260)

inline static constexpr unsigned int PIJCKPODDPP_TypeDefinitionIndex = 84263;

class PIJCKPODDPP : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FJJKLDJJGHE*>* AIELKIIBODP; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FJJKLDJJGHE*>* LDCMLGKGDGA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJCKPODDPP__CTOR_OFFSET))(this);
	}

	::FJJKLDJJGHE* MHKNBECDNHB(::System::Int32 JJDLAGDKAFE)
	{
		return ((::FJJKLDJJGHE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PIJCKPODDPP_MHKNBECDNHB_OFFSET))(this, JJDLAGDKAFE);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJCKPODDPP_MJPNJNDNLIE_OFFSET))(this);
	}

	::FJJKLDJJGHE* DHEPALFFKGG(::System::Int32 JJDLAGDKAFE, ::System::Int32 IGALNNOHNOK, ::System::Boolean PCENKLCBNNI, ::System::Boolean NPEGAAMHPEE, ::System::Boolean CBPGIMKBCFP)
	{
		return ((::FJJKLDJJGHE*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PIJCKPODDPP_DHEPALFFKGG_OFFSET))(this, JJDLAGDKAFE, IGALNNOHNOK, PCENKLCBNNI, NPEGAAMHPEE, CBPGIMKBCFP);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FJJKLDJJGHE*>* JLPPFONJEGJ()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::FJJKLDJJGHE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJCKPODDPP_JLPPFONJEGJ_OFFSET))(this);
	}
};
