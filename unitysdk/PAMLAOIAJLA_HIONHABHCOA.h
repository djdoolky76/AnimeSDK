#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PAMLAOIAJLA_HIONHABHCOA_APLPGNLPFIJ_OFFSET UNITYSDK_OFFSET(0x165DC320)
#define PAMLAOIAJLA_HIONHABHCOA_FCKFNMEIHIF_OFFSET UNITYSDK_OFFSET(0x165DC700)
#define PAMLAOIAJLA_HIONHABHCOA_NODNLJJNAPI_OFFSET UNITYSDK_OFFSET(0x165DC5C0)
#define PAMLAOIAJLA_HIONHABHCOA__CTOR_OFFSET UNITYSDK_OFFSET(0x165DC270)

inline static constexpr unsigned int PAMLAOIAJLA_HIONHABHCOA_TypeDefinitionIndex = 97145;

class PAMLAOIAJLA_HIONHABHCOA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::UIWindowController*>* HBEKGOKFIJG; // 0x10
	::MoleMole::UIWindowController* ODNJNJFEMCL; // 0x18

	::System::Void _ctor(::MoleMole::UIWindowController* LJEAKGAEOPC, ::MoleMole::UIWindowController* ALPGAFBGOBA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + PAMLAOIAJLA_HIONHABHCOA__CTOR_OFFSET))(this, LJEAKGAEOPC, ALPGAFBGOBA);
	}

	::System::Void APLPGNLPFIJ(::MoleMole::UIWindowController* LJEAKGAEOPC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + PAMLAOIAJLA_HIONHABHCOA_APLPGNLPFIJ_OFFSET))(this, LJEAKGAEOPC);
	}

	::System::Boolean NODNLJJNAPI(::MoleMole::UIWindowController* LJEAKGAEOPC, ::MoleMole::UIWindowController*& NLCCBBFLFMB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIWindowController*, ::MoleMole::UIWindowController*&))((::PBYTE)hIl2Cpp + PAMLAOIAJLA_HIONHABHCOA_NODNLJJNAPI_OFFSET))(this, LJEAKGAEOPC, NLCCBBFLFMB);
	}

	::MoleMole::UIWindowController* FCKFNMEIHIF()
	{
		return ((::MoleMole::UIWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAMLAOIAJLA_HIONHABHCOA_FCKFNMEIHIF_OFFSET))(this);
	}
};
