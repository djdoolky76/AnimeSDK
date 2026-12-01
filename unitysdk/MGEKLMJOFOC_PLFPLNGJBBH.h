#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MGEKLMJOFOC_PLFPLNGJBBH_BPLHHIFFJAH_OFFSET UNITYSDK_OFFSET(0x14F548F0)
#define MGEKLMJOFOC_PLFPLNGJBBH__CTOR_OFFSET UNITYSDK_OFFSET(0x14F548E0)

inline static constexpr unsigned int MGEKLMJOFOC_PLFPLNGJBBH_TypeDefinitionIndex = 75762;

class MGEKLMJOFOC_PLFPLNGJBBH : public ::System::Object
{
public:
	::System::Action* EFFNIKDMKCA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_PLFPLNGJBBH__CTOR_OFFSET))(this);
	}

	::System::Void BPLHHIFFJAH(::System::Action* JCOKDHFACHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_PLFPLNGJBBH_BPLHHIFFJAH_OFFSET))(this, JCOKDHFACHB);
	}
};
