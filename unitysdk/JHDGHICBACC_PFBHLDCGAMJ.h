#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_PFBHLDCGAMJ_GGOFMKBIJKM_OFFSET UNITYSDK_OFFSET(0x17916230)
#define JHDGHICBACC_PFBHLDCGAMJ_PPOHILJLEML_OFFSET UNITYSDK_OFFSET(0x17916320)
#define JHDGHICBACC_PFBHLDCGAMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17916220)

inline static constexpr unsigned int JHDGHICBACC_PFBHLDCGAMJ_TypeDefinitionIndex = 91631;

class JHDGHICBACC_PFBHLDCGAMJ : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_PFBHLDCGAMJ__CTOR_OFFSET))(this);
	}

	::System::Void GGOFMKBIJKM(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_PFBHLDCGAMJ_GGOFMKBIJKM_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void PPOHILJLEML(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_PFBHLDCGAMJ_PPOHILJLEML_OFFSET))(this, CEJDBPLDPBK);
	}
};
