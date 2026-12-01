#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NKEKGDJJHAD_OPJDFMMOHGD_KMBDKCDHBIO_OFFSET UNITYSDK_OFFSET(0x1201D6A0)
#define NKEKGDJJHAD_OPJDFMMOHGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1201D690)

inline static constexpr unsigned int NKEKGDJJHAD_OPJDFMMOHGD_TypeDefinitionIndex = 93491;

class NKEKGDJJHAD_OPJDFMMOHGD : public ::System::Object
{
public:
	::System::String* KGCEBLMAJAJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKEKGDJJHAD_OPJDFMMOHGD__CTOR_OFFSET))(this);
	}

	::System::String* KMBDKCDHBIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKEKGDJJHAD_OPJDFMMOHGD_KMBDKCDHBIO_OFFSET))(this);
	}
};
