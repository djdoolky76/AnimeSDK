#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"

class OJNBPAEIEIF;

#define OHKKMHKEIND_FMLDLBMNEGD_ANBABEAIPEM_OFFSET UNITYSDK_OFFSET(0x143DD3D0)
#define OHKKMHKEIND_FMLDLBMNEGD_KLKHCHJEMPK_OFFSET UNITYSDK_OFFSET(0x143DD3A0)
#define OHKKMHKEIND_FMLDLBMNEGD_LEIIMONBOBO_OFFSET UNITYSDK_OFFSET(0x143DD3B0)
#define OHKKMHKEIND_FMLDLBMNEGD__CTOR_OFFSET UNITYSDK_OFFSET(0x143DD3C0)

inline static constexpr unsigned int OHKKMHKEIND_FMLDLBMNEGD_TypeDefinitionIndex = 82422;

class OHKKMHKEIND_FMLDLBMNEGD : public ::System::Object
{
public:
	::OJNBPAEIEIF* BAPAPPNFGGF; // 0x10
	::Foundation::ViewObject::GroupMemberIdentifier _HCJOCLKFJBN_k__BackingField; // 0x18
	::System::Int32 _EGPLCLLJDKB_k__BackingField; // 0x20

	::System::Void _ctor(::Foundation::ViewObject::GroupMemberIdentifier EGFHDHDNGLD, ::System::Int32 HPCCHEPHLNE, ::OJNBPAEIEIF* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::System::Int32, ::OJNBPAEIEIF*))((::PBYTE)hIl2Cpp + OHKKMHKEIND_FMLDLBMNEGD__CTOR_OFFSET))(this, EGFHDHDNGLD, HPCCHEPHLNE, IHLDAGIKMKN);
	}

	::Foundation::ViewObject::GroupMemberIdentifier KLKHCHJEMPK()
	{
		return ((::Foundation::ViewObject::GroupMemberIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKKMHKEIND_FMLDLBMNEGD_KLKHCHJEMPK_OFFSET))(this);
	}

	::System::Int32 LEIIMONBOBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKKMHKEIND_FMLDLBMNEGD_LEIIMONBOBO_OFFSET))(this);
	}

	::System::Void ANBABEAIPEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKKMHKEIND_FMLDLBMNEGD_ANBABEAIPEM_OFFSET))(this);
	}
};
