#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MGLBLPFBLCG_GBEGJEIEPLJ_HMJMMPJNPKF_OFFSET UNITYSDK_OFFSET(0x1631C8D0)
#define MGLBLPFBLCG_GBEGJEIEPLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1631C8C0)

inline static constexpr unsigned int MGLBLPFBLCG_GBEGJEIEPLJ_TypeDefinitionIndex = 66042;

class MGLBLPFBLCG_GBEGJEIEPLJ : public ::System::Object
{
public:
	::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::String*> OIPKEAKGLFL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLBLPFBLCG_GBEGJEIEPLJ__CTOR_OFFSET))(this);
	}

	::System::String* HMJMMPJNPKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLBLPFBLCG_GBEGJEIEPLJ_HMJMMPJNPKF_OFFSET))(this);
	}
};
