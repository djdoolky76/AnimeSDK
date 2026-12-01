#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define ODOCOHDEKDM_EKHKIINKCAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x4E7690)

inline static constexpr unsigned int ODOCOHDEKDM_EKHKIINKCAJ_TypeDefinitionIndex = 72578;

struct alignas(4) ODOCOHDEKDM_EKHKIINKCAJ
{
	::System::Boolean JCEMPANFABN; // 0x10
	::System::Boolean IHJLNKKNDEO; // 0x11
	::System::Boolean GJAJLMAANBG; // 0x12

	::System::Void _ctor(::System::Boolean DNFKMCLPIJD, ::System::Boolean DHDPMNPACBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + ODOCOHDEKDM_EKHKIINKCAJ__CTOR_OFFSET))(this, DNFKMCLPIJD, DHDPMNPACBK);
	}
};
