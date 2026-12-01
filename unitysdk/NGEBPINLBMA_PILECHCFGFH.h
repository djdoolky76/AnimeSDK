#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

class IPEFKBMJPCD;
class NGEBPINLBMA;
namespace Foundation::ViewObject { class ViewObjectManager; }

#define NGEBPINLBMA_PILECHCFGFH_FDBJAANJPBL_OFFSET UNITYSDK_OFFSET(0x12079050)
#define NGEBPINLBMA_PILECHCFGFH_LNODMLGOJCM_OFFSET UNITYSDK_OFFSET(0x120790A0)
#define NGEBPINLBMA_PILECHCFGFH__CTOR_OFFSET UNITYSDK_OFFSET(0x12079040)

inline static constexpr unsigned int NGEBPINLBMA_PILECHCFGFH_TypeDefinitionIndex = 67095;

class NGEBPINLBMA_PILECHCFGFH : public ::System::Object
{
public:
	::NGEBPINLBMA* FNBOEMNMCMG; // 0x10
	::Foundation::ViewObject::ViewObjectManager* KJCAAKONJEP; // 0x18
	::IPEFKBMJPCD* KFHLIBANNON; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_PILECHCFGFH__CTOR_OFFSET))(this);
	}

	::System::Void FDBJAANJPBL(::Foundation::ViewObject::ViewObjectHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + NGEBPINLBMA_PILECHCFGFH_FDBJAANJPBL_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Boolean LNODMLGOJCM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_PILECHCFGFH_LNODMLGOJCM_OFFSET))(this);
	}
};
