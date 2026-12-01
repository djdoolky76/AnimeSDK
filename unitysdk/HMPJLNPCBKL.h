#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HMPJLNPCBKL_LCGEAGDFAPP_OFFSET UNITYSDK_OFFSET(0x11B8AA70)
#define HMPJLNPCBKL_LMGJNFACPGH_OFFSET UNITYSDK_OFFSET(0x11B8AA60)
#define HMPJLNPCBKL__CTOR_OFFSET UNITYSDK_OFFSET(0x11B8AA50)

inline static constexpr unsigned int HMPJLNPCBKL_TypeDefinitionIndex = 79983;

class HMPJLNPCBKL : public ::System::Object
{
public:
	::System::Int32 _AMHGJMDCLBD_k__BackingField; // 0x10

	::System::Void _ctor(::System::Int32& CJDHHKACOIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + HMPJLNPCBKL__CTOR_OFFSET))(this, CJDHHKACOIJ);
	}

	::System::Void LMGJNFACPGH(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HMPJLNPCBKL_LMGJNFACPGH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LCGEAGDFAPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPJLNPCBKL_LCGEAGDFAPP_OFFSET))(this);
	}
};
