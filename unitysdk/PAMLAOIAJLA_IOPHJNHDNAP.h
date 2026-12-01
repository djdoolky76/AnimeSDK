#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PAMLAOIAJLA_IOPHJNHDNAP__CTOR_OFFSET UNITYSDK_OFFSET(0x165DC710)

inline static constexpr unsigned int PAMLAOIAJLA_IOPHJNHDNAP_TypeDefinitionIndex = 97147;

class PAMLAOIAJLA_IOPHJNHDNAP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::UIWindowController*>* FFIIHCFNIGD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAMLAOIAJLA_IOPHJNHDNAP__CTOR_OFFSET))(this);
	}
};
