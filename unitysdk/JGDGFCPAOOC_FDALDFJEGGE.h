#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JGDGFCPAOOC;
namespace System { class Action; }

#define JGDGFCPAOOC_FDALDFJEGGE_EOCAHHDEANG_OFFSET UNITYSDK_OFFSET(0x160DDA90)
#define JGDGFCPAOOC_FDALDFJEGGE__CTOR_OFFSET UNITYSDK_OFFSET(0x160DDA80)

inline static constexpr unsigned int JGDGFCPAOOC_FDALDFJEGGE_TypeDefinitionIndex = 48251;

class JGDGFCPAOOC_FDALDFJEGGE : public ::System::Object
{
public:
	::System::Action* GDNNCNNHOIB; // 0x10
	::JGDGFCPAOOC* FNBOEMNMCMG; // 0x18
	::System::Int32 LOGLKAEPNIM; // 0x20
	::System::Int32 BIOCAHKFBAA; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDGFCPAOOC_FDALDFJEGGE__CTOR_OFFSET))(this);
	}

	::System::Void EOCAHHDEANG(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JGDGFCPAOOC_FDALDFJEGGE_EOCAHHDEANG_OFFSET))(this, CEJDBPLDPBK);
	}
};
