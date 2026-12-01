#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"

#define OHKKMHKEIND_KGMFICODBOA_ANBABEAIPEM_OFFSET UNITYSDK_OFFSET(0x1C5B89C0)
#define OHKKMHKEIND_KGMFICODBOA_KLKHCHJEMPK_OFFSET UNITYSDK_OFFSET(0x1C5B8970)
#define OHKKMHKEIND_KGMFICODBOA_LEIIMONBOBO_OFFSET UNITYSDK_OFFSET(0x1C5B8980)
#define OHKKMHKEIND_KGMFICODBOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5B8990)

inline static constexpr unsigned int OHKKMHKEIND_KGMFICODBOA_TypeDefinitionIndex = 82421;

class OHKKMHKEIND_KGMFICODBOA : public ::System::Object
{
public:
	::EFOGHJBMEJN KHCDLLOJNAK; // 0x10
	::System::Int32 _EGPLCLLJDKB_k__BackingField; // 0x40
	::Foundation::ViewObject::GroupMemberIdentifier _HCJOCLKFJBN_k__BackingField; // 0x44

	::System::Void _ctor(::Foundation::ViewObject::GroupMemberIdentifier EGFHDHDNGLD, ::System::Int32 HPCCHEPHLNE, ::EFOGHJBMEJN ELPLEKHBMIO)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::System::Int32, ::EFOGHJBMEJN))((::PBYTE)hIl2Cpp + OHKKMHKEIND_KGMFICODBOA__CTOR_OFFSET))(this, EGFHDHDNGLD, HPCCHEPHLNE, ELPLEKHBMIO);
	}

	::Foundation::ViewObject::GroupMemberIdentifier KLKHCHJEMPK()
	{
		return ((::Foundation::ViewObject::GroupMemberIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKKMHKEIND_KGMFICODBOA_KLKHCHJEMPK_OFFSET))(this);
	}

	::System::Int32 LEIIMONBOBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKKMHKEIND_KGMFICODBOA_LEIIMONBOBO_OFFSET))(this);
	}

	::System::Void ANBABEAIPEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKKMHKEIND_KGMFICODBOA_ANBABEAIPEM_OFFSET))(this);
	}
};
