#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FHOGHOMDNKL_MMEACGOPGMF_OFFSET UNITYSDK_OFFSET(0x20AE47B0)
#define FHOGHOMDNKL__CTOR_OFFSET UNITYSDK_OFFSET(0x20AE47A0)

inline static constexpr unsigned int FHOGHOMDNKL_TypeDefinitionIndex = 30019;

class FHOGHOMDNKL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHOGHOMDNKL__CTOR_OFFSET))(this);
	}

	static ::System::Void MMEACGOPGMF(::System::Boolean AIPBPLHMDJN, ::System::String* CEJDBPLDPBK, ::System::Object* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + FHOGHOMDNKL_MMEACGOPGMF_OFFSET))(AIPBPLHMDJN, CEJDBPLDPBK, JFOCNGJBBPF);
	}
};
