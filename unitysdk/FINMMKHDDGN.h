#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EADLOHEMAFK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FINMMKHDDGN_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x184E6F10)
#define FINMMKHDDGN_ECMNNEOCPLN_OFFSET UNITYSDK_OFFSET(0x184E6F00)
#define FINMMKHDDGN_LGCGHCIFFGH_OFFSET UNITYSDK_OFFSET(0x184E6EF0)
#define FINMMKHDDGN__CTOR_OFFSET UNITYSDK_OFFSET(0x184E6E60)

inline static constexpr unsigned int FINMMKHDDGN_TypeDefinitionIndex = 97022;

class FINMMKHDDGN : public ::System::Object
{
public:
	::MoleMole::EntityHandle JHHGGMHAEBM; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* NNPDDMPGHDB; // 0x20
	::EADLOHEMAFK* JKCJELPDCEK; // 0x28
	::System::Single EKDDDGJGNOO; // 0x30
	::System::Boolean _AGPGGHECNJN_k__BackingField; // 0x34

	::System::Void _ctor(::MoleMole::EntityHandle GBHIOJNDKEM, ::EADLOHEMAFK* HDNDHOEABND, ::System::Single IEKNBAFAPMA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::EADLOHEMAFK*, ::System::Single))((::PBYTE)hIl2Cpp + FINMMKHDDGN__CTOR_OFFSET))(this, GBHIOJNDKEM, HDNDHOEABND, IEKNBAFAPMA);
	}

	::System::Boolean LGCGHCIFFGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FINMMKHDDGN_LGCGHCIFFGH_OFFSET))(this);
	}

	::System::Void ECMNNEOCPLN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FINMMKHDDGN_ECMNNEOCPLN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINMMKHDDGN_APNOPDLLKKA_OFFSET))(this);
	}
};
