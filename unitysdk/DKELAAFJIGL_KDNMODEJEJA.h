#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DAHOCPMOJED;
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DKELAAFJIGL_KDNMODEJEJA_KKDFJINFOEI_OFFSET UNITYSDK_OFFSET(0x19A1E940)
#define DKELAAFJIGL_KDNMODEJEJA__CTOR_OFFSET UNITYSDK_OFFSET(0x19A1E930)

inline static constexpr unsigned int DKELAAFJIGL_KDNMODEJEJA_TypeDefinitionIndex = 67307;

class DKELAAFJIGL_KDNMODEJEJA : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_KDNMODEJEJA__CTOR_OFFSET))(this);
	}

	::System::Void KKDFJINFOEI(::System::Collections::Generic::List_1<::DAHOCPMOJED*>* EFLDMFCPIEJ, ::System::Boolean ENDBLNIECOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::DAHOCPMOJED*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DKELAAFJIGL_KDNMODEJEJA_KKDFJINFOEI_OFFSET))(this, EFLDMFCPIEJ, ENDBLNIECOA);
	}
};
