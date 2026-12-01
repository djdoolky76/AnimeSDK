#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PAMLAOIAJLA_OELDIFJIJMJ_APLPGNLPFIJ_OFFSET UNITYSDK_OFFSET(0x1958EB70)
#define PAMLAOIAJLA_OELDIFJIJMJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1958EDE0)
#define PAMLAOIAJLA_OELDIFJIJMJ_NODNLJJNAPI_OFFSET UNITYSDK_OFFSET(0x1958EE50)
#define PAMLAOIAJLA_OELDIFJIJMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1958EAF0)

inline static constexpr unsigned int PAMLAOIAJLA_OELDIFJIJMJ_TypeDefinitionIndex = 97146;

class PAMLAOIAJLA_OELDIFJIJMJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* DCGDAAAJLGC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAMLAOIAJLA_OELDIFJIJMJ__CTOR_OFFSET))(this);
	}

	::System::Void APLPGNLPFIJ(::MoleMole::UIWindowController* LJEAKGAEOPC, ::MoleMole::UIWindowController* ALPGAFBGOBA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + PAMLAOIAJLA_OELDIFJIJMJ_APLPGNLPFIJ_OFFSET))(this, LJEAKGAEOPC, ALPGAFBGOBA);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAMLAOIAJLA_OELDIFJIJMJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean NODNLJJNAPI(::MoleMole::UIWindowController* LJEAKGAEOPC, ::MoleMole::UIWindowController*& NLCCBBFLFMB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIWindowController*, ::MoleMole::UIWindowController*&))((::PBYTE)hIl2Cpp + PAMLAOIAJLA_OELDIFJIJMJ_NODNLJJNAPI_OFFSET))(this, LJEAKGAEOPC, NLCCBBFLFMB);
	}
};
