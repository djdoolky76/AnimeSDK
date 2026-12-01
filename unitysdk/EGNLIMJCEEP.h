#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
template <typename T> class PALBHFKANAL_1;

#define EGNLIMJCEEP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14681D40)
#define EGNLIMJCEEP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14682C40)
#define EGNLIMJCEEP_CHIDKAAIGOP_OFFSET UNITYSDK_OFFSET(0x14682370)
#define EGNLIMJCEEP_EEPNDHPFCKH_OFFSET UNITYSDK_OFFSET(0x14682C50)
#define EGNLIMJCEEP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14681EF0)
#define EGNLIMJCEEP__CTOR_OFFSET UNITYSDK_OFFSET(0x14682AB0)

inline static constexpr unsigned int EGNLIMJCEEP_TypeDefinitionIndex = 75648;

class EGNLIMJCEEP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BIMHFFJEMLA; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AEJEIJBIEAB; // 0x30
	::KLEAOGNADDK* PEJFADHCDOK; // 0x38
	::PALBHFKANAL_1<::System::String*>* MOCFBLNGKJB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNLIMJCEEP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNLIMJCEEP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EGNLIMJCEEP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::UnityEngine::GameObject* CHIDKAAIGOP(::Foundation::ViewObject::ViewObjectHandle NGNIFOOGJDJ, ::System::Boolean& IBHCOJHGPDL)
	{
		return ((::UnityEngine::GameObject*(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::Boolean&))((::PBYTE)hIl2Cpp + EGNLIMJCEEP_CHIDKAAIGOP_OFFSET))(NGNIFOOGJDJ, IBHCOJHGPDL);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNLIMJCEEP_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Boolean EEPNDHPFCKH(::Foundation::ViewObject::ViewObjectHandle NGNIFOOGJDJ)
	{
		return ((::System::Boolean(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + EGNLIMJCEEP_EEPNDHPFCKH_OFFSET))(NGNIFOOGJDJ);
	}
};
