#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPEJJBFNLNN.h"
#include "unitysdk/DAAFGDDKKOC.h"
#include "unitysdk/HKGNHIBLJLG.h"
#include "unitysdk/IMAILMNLGOG.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MOLEMOLE_TEXTTYPESETMIDCHAR_GET__PRASEDTOKEN_OFFSET UNITYSDK_OFFSET(0x83B890)
#define MOLEMOLE_TEXTTYPESETMIDCHAR_OHOIFAAAAFJ_OFFSET UNITYSDK_OFFSET(0x83B8A0)

namespace MoleMole
{
	inline static constexpr unsigned int TextTypesetMidChar_TypeDefinitionIndex = 62483;

	struct alignas(8) TextTypesetMidChar
	{
		::System::String* Token; // 0x10
		::IMAILMNLGOG Type; // 0x18
		::HKGNHIBLJLG Direction; // 0x1A
		::BPEJJBFNLNN BreakType; // 0x1C

		::System::String* get__prasedToken()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TEXTTYPESETMIDCHAR_GET__PRASEDTOKEN_OFFSET))(this);
		}

		::DAAFGDDKKOC OHOIFAAAAFJ()
		{
			return ((::DAAFGDDKKOC(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TEXTTYPESETMIDCHAR_OHOIFAAAAFJ_OFFSET))(this);
		}
	};
}
