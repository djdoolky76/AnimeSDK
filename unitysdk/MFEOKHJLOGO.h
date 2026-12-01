#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MFEOKHJLOGO_MKNFDNBLCAG_1_OFFSET UNITYSDK_OFFSET(0x11D81940)
#define MFEOKHJLOGO_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0x11D818C0)
#define MFEOKHJLOGO_OBCMEBMAAGK_OFFSET UNITYSDK_OFFSET(0x11D81810)
#define MFEOKHJLOGO__CTOR_OFFSET UNITYSDK_OFFSET(0x11D81800)

inline static constexpr unsigned int MFEOKHJLOGO_TypeDefinitionIndex = 73288;

class MFEOKHJLOGO : public ::System::Object
{
public:
	::System::Action* CFPCBAJKBBH; // 0x10
	::System::Int32 EKOMKEKACHJ; // 0x18

	::System::Void _ctor(::System::Int32 GFFMHPMPOKP, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MFEOKHJLOGO__CTOR_OFFSET))(this, GFFMHPMPOKP, FBOBPCBMJCP);
	}

	::System::Void OBCMEBMAAGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEOKHJLOGO_OBCMEBMAAGK_OFFSET))(this);
	}

	static ::MFEOKHJLOGO* MKNFDNBLCAG(::System::Action* FBOBPCBMJCP)
	{
		return ((::MFEOKHJLOGO*(*)(::System::Action*))((::PBYTE)hIl2Cpp + MFEOKHJLOGO_MKNFDNBLCAG_OFFSET))(FBOBPCBMJCP);
	}

	::System::Void MKNFDNBLCAG_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEOKHJLOGO_MKNFDNBLCAG_1_OFFSET))(this);
	}
};
