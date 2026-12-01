#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DFKJLDAGOOB_IPDEGFFLEMB__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA7E20)

inline static constexpr unsigned int DFKJLDAGOOB_IPDEGFFLEMB_TypeDefinitionIndex = 62533;

class DFKJLDAGOOB_IPDEGFFLEMB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* CAFNHKLGAKG; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::String*>* HLDBFGAGJNC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + DFKJLDAGOOB_IPDEGFFLEMB__CTOR_OFFSET))(this, HLDBFGAGJNC);
	}
};
