#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class UIInLevelNPCNameWidgetController; }
namespace System { class Object; }

#define CHELHIINLLH_OOMPPEENAMF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7E6190)
#define CHELHIINLLH_OOMPPEENAMF_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E60F0)
#define CHELHIINLLH_OOMPPEENAMF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E61A0)
#define CHELHIINLLH_OOMPPEENAMF_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7E6210)
#define CHELHIINLLH_OOMPPEENAMF_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x7E5FD0)
#define CHELHIINLLH_OOMPPEENAMF_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7E61B0)

inline static constexpr unsigned int CHELHIINLLH_OOMPPEENAMF_TypeDefinitionIndex = 95133;

struct alignas(8) CHELHIINLLH_OOMPPEENAMF
{
	::MoleMole::UIInLevelNPCNameWidgetController* PIBCENMDMME; // 0x10
	::System::UInt32 MAIHFMOONFM; // 0x18

	::UnityEngine::Vector3 JNAMGHCJDAL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CHELHIINLLH_OOMPPEENAMF_JNAMGHCJDAL_OFFSET))(this);
	}

	/*
	::System::Boolean Equals(::CHELHIINLLH_OOMPPEENAMF AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::CHELHIINLLH_OOMPPEENAMF))((::PBYTE)hIl2Cpp + CHELHIINLLH_OOMPPEENAMF_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CHELHIINLLH_OOMPPEENAMF_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHELHIINLLH_OOMPPEENAMF_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHELHIINLLH_OOMPPEENAMF_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CHELHIINLLH_OOMPPEENAMF_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
