#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKNHIKHKHGE_NGFADPANKFI;
namespace System { class Exception; }

#define CKNHIKHKHGE_EBFBJKIACBA_ODIMOOHABOB_OFFSET UNITYSDK_OFFSET(0x1FF3B520)
#define CKNHIKHKHGE_EBFBJKIACBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1FF3B510)

inline static constexpr unsigned int CKNHIKHKHGE_EBFBJKIACBA_TypeDefinitionIndex = 8118;

class CKNHIKHKHGE_EBFBJKIACBA : public ::System::Object
{
public:
	::CKNHIKHKHGE_NGFADPANKFI* LDGNLJEMLJP; // 0x10
	::System::Boolean GOJDJAEJPIE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_EBFBJKIACBA__CTOR_OFFSET))(this);
	}

	::System::Void ODIMOOHABOB(::System::Exception* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_EBFBJKIACBA_ODIMOOHABOB_OFFSET))(this, DLJMODDIHLD);
	}
};
